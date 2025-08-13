//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{
   Edit1->Text = "";
     lang = 0;
}
//---------------------------------------------------------------------------


void __fastcall TForm1::Button3Click(TObject *Sender)
{
   Edit1->Text = Edit1->Text + "a";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
   Edit1->Text = Edit1->Text + "b";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "c";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "d";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "e";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
     Edit1->Text = Edit1->Text + "f";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "g";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button10Click(TObject *Sender)
{
     Edit1->Text = Edit1->Text + "h";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button11Click(TObject *Sender)
{
     Edit1->Text = Edit1->Text + "i";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button12Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "j";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button13Click(TObject *Sender)
{
     Edit1->Text = Edit1->Text + "k";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button22Click(TObject *Sender)
{
      Edit1->Text = Edit1->Text + "l";
}
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
void __fastcall TForm1::Button20Click(TObject *Sender)
{
       Edit1->Text = Edit1->Text + "n";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button19Click(TObject *Sender)
{
      Edit1->Text = Edit1->Text + "ñ";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button18Click(TObject *Sender)
{
     Edit1->Text = Edit1->Text + "o";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button17Click(TObject *Sender)
{
         Edit1->Text = Edit1->Text + "p";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button16Click(TObject *Sender)
{
      Edit1->Text = Edit1->Text + "q";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button15Click(TObject *Sender)
{
       Edit1->Text = Edit1->Text + "r";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button23Click(TObject *Sender)
{
      Edit1->Text = Edit1->Text + "s";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button14Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "t";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button24Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "u";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button25Click(TObject *Sender)
{
   Edit1->Text = Edit1->Text + "v";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button26Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "w";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button27Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "x";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button28Click(TObject *Sender)
{
     Edit1->Text = Edit1->Text + "y";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button29Click(TObject *Sender)
{
    Edit1->Text = Edit1->Text + "z";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
    if (lang == 0)
    {
        lang = 1;
        Label1->Caption = "INGLES";
    }
    else
    {
        lang = 0;
        Label1->Caption = "ESPAÑOL";
    }
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
     AnsiString palabra = Edit1->Text;

    if (lang == 1)
    {
            if (palabra == "hola") Edit1->Text = "hello";
            else if (palabra == "gato") Edit1->Text = "cat";
           else if (palabra == "perro") Edit1->Text = "dog";
          else if (palabra == "casa") Edit1->Text = "house";
        else if (palabra == "libro") Edit1->Text = "book";
        else if (palabra == "mesa") Edit1->Text = "table";
        else if (palabra == "niño") Edit1->Text = "boy";
        else if (palabra == "niña") Edit1->Text = "girl";
        else if (palabra == "agua") Edit1->Text = "water";
        else if (palabra == "comida") Edit1->Text = "food";
        else if (palabra == "sol") Edit1->Text = "sun";
        else if (palabra == "luna") Edit1->Text = "moon";
        else if (palabra == "cielo") Edit1->Text = "sky";
        else if (palabra == "toro") Edit1->Text = "bull";
            else if (palabra == "vaso") Edit1->Text = "glass";
              else Edit1->Text = "error";
    }
    else
    {
        if (palabra == "hello") Edit1->Text = "hola";
            else if (palabra == "cat") Edit1->Text = "gato";
            else if (palabra == "dog") Edit1->Text = "perro";
            else if (palabra == "house") Edit1->Text = "casa";
           else if (palabra == "book") Edit1->Text = "libro";
        else if (palabra == "table") Edit1->Text = "mesa";
        else if (palabra == "boy") Edit1->Text = "niño";
        else if (palabra == "girl") Edit1->Text = "niña";
        else if (palabra == "water") Edit1->Text = "agua";
        else if (palabra == "food") Edit1->Text = "comida";
        else if (palabra == "sun") Edit1->Text = "sol";
        else if (palabra == "moon") Edit1->Text = "luna";
        else if (palabra == "sky") Edit1->Text = "cielo";
        else if (palabra == "bull") Edit1->Text = "toro";
                else if (palabra == "glass") Edit1->Text = "vaso";
               else Edit1->Text = "error";
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button21Click(TObject *Sender)
{
  Edit1->Text=Edit1->Text + "m";
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button30Click(TObject *Sender)
{
 Edit1->Text="";
}
//---------------------------------------------------------------------------



