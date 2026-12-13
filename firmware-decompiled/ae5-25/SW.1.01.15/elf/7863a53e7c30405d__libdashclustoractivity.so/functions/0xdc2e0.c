// 功能：功能未能确认；可见对 slot_shortClick 的调用。
// 名称：clickUp
// 地址：0xdc2e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickUp() */

undefined4 __thiscall PasswordUL::clickUp(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_shortClick(this,1);
  }
  return 1;
}
