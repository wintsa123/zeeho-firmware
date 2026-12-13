// 功能：功能未能确认；可见对 slot_longClick 的调用。
// 名称：clickLongBack
// 地址：0xdd5a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickLongBack() */

undefined4 __thiscall PasswordUL::clickLongBack(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_longClick(this,3);
  }
  return 1;
}
