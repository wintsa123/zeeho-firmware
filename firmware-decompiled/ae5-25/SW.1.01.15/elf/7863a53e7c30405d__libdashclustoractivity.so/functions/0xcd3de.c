// 功能：platformtheme：设置 ItemFont。
// 名称：setItemFont
// 地址：0xcd3de
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setItemFont(QString const&, int, int) */

QString * platformtheme::setItemFont(QString *param_1,int param_2,int param_3)

{
  QString *pQVar1;

  pQVar1 = (QString *)(param_2 + 0x2f4);
  QFont::setFamily(pQVar1);
  QFont::setPixelSize((int)pQVar1);
  QFont::setWeight((int)pQVar1);
  QFont::QFont((QFont *)param_1,(QFont *)pQVar1);
  return param_1;
}
