// 功能：PasswordUL::clickBack：返回键处理；条件满足时调用 slot_shortClick(this,3)，始终返回 1。
// 名称：clickBack
// 地址：0xdc340
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::clickBack() */

undefined4 __thiscall PasswordUL::clickBack(PasswordUL *this)

{
  int iVar1;

  if ((this[0x218] != (PasswordUL)0x0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x50c))(), iVar1 == 0)) {
    slot_shortClick(this,3);
  }
  return 1;
}
