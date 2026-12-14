// 功能：PasswordUL::clickLongBack：长按返回键处理；this[0x218] 非 0 且虚函数 (*(int*)this+0x50c) 返回 0 时调用 slot_longClick(this,3)，固定返回 1。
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
