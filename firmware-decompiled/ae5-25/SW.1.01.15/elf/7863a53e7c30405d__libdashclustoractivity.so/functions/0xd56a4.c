// 功能：功能未能确认；可见对 property_Stack_sync 的调用。
// 名称：property_Stack_removeStackCntindex
// 地址：0xd56a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_removeStackCntindex(int) */

void __thiscall platformtheme::property_Stack_removeStackCntindex(platformtheme *this,int param_1)

{
  *(undefined4 *)(this + param_1 * 4 + 0x5dc) = 0;
  *(undefined4 *)(this + param_1 * 4 + 0x5f0) = 0;
  property_Stack_sync(this);
  return;
}
