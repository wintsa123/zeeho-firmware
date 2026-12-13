// 功能：功能未能确认；可见对 PasswordUL::slot_shortClick 的调用。
// 名称：clickModeAdd
// 地址：0xdc50e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::clickModeAdd() */

undefined4 __thiscall PasswordULAE4::clickModeAdd(PasswordULAE4 *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordULAE4)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    PasswordUL::slot_shortClick((PasswordUL *)this,4);
  }
  return 1;
}
