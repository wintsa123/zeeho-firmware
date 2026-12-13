// 功能：功能未能确认；可见对 slot_shortClick 的调用。
// 名称：clickEnter
// 地址：0xdc320
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickEnter() */

undefined4 __thiscall PasswordUL::clickEnter(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_shortClick(this,4);
  }
  return 1;
}
