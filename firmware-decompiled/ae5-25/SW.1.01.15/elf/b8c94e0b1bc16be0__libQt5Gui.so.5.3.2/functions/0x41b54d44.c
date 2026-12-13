// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QFont::QFont 的调用。
// 名称：defaultFont
// 地址：0x41b54d44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::defaultFont() const */

QPlatformFontDatabase * __thiscall QPlatformFontDatabase::defaultFont(QPlatformFontDatabase *this)

{
  undefined4 local_14 [2];

  local_14[0] = QString::fromLatin1_helper("Helvetica",9);
  QFont::QFont((QFont *)this,(QString *)local_14,-1,-1,false);
  FUN_41ad6ade((QString *)local_14);
  return this;
}
