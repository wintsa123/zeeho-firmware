// 功能：platformtheme：设置 ItemFont。
// 名称：setItemFont
// 地址：0xcd3b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setItemFont(int, int) */

int platformtheme::setItemFont(int param_1,int param_2)

{
  QFont *pQVar1;

  pQVar1 = (QFont *)(param_2 + 0x2f4);
  QFont::setPixelSize((int)pQVar1);
  QFont::setWeight((int)pQVar1);
  QFont::QFont((QFont *)param_1,pQVar1);
  return param_1;
}
