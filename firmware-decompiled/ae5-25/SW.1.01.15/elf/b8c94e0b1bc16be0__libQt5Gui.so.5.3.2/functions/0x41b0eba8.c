// 功能：QFontEngine：转换 ToPostscriptFontFamilyName。
// 名称：convertToPostscriptFontFamilyName
// 地址：0x41b0eba8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::convertToPostscriptFontFamilyName(QByteArray const&) */

QFontEngine * __thiscall
QFontEngine::convertToPostscriptFontFamilyName(QFontEngine *this,QByteArray *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41ad6a76();
  QByteArray::replace((QByteArray *)this,' ',"");
  QByteArray::replace((QByteArray *)this,'(',"");
  QByteArray::replace((QByteArray *)this,')',"");
  QByteArray::replace((QByteArray *)this,'<',"");
  QByteArray::replace((QByteArray *)this,'>',"");
  QByteArray::replace((QByteArray *)this,'[',"");
  QByteArray::replace((QByteArray *)this,']',"");
  QByteArray::replace((QByteArray *)this,'{',"");
  QByteArray::replace((QByteArray *)this,'}',"");
  QByteArray::replace((QByteArray *)this,'/',"");
  QByteArray::replace((QByteArray *)this,'%',"");
  return this;
}
