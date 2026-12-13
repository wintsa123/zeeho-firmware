// 功能：platformtheme：设置 ItemFont。
// 名称：setItemFont
// 地址：0xcd39c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setItemFont(int) */

platformtheme * __thiscall platformtheme::setItemFont(platformtheme *this,int param_1)

{
  QFont::setPixelSize(param_1 + 0x2f4);
  QFont::QFont((QFont *)this,(QFont *)(param_1 + 0x2f4));
  return this;
}
