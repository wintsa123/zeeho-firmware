// 功能：功能未能确认；可见对 PasswordUL::slot_shortClick 的调用。
// 名称：clickModeSub
// 地址：0xdc52e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::clickModeSub() */

undefined4 __thiscall PasswordULAE4::clickModeSub(PasswordULAE4 *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordULAE4)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    PasswordUL::slot_shortClick((PasswordUL *)this,3);
  }
  return 1;
}
