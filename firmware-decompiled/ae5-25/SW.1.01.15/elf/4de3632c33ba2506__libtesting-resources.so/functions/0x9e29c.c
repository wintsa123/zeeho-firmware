// 功能：std::mutex::lock 实现：调用底层加锁函数，失败时以错误码抛出 std::__throw_system_error。
// 名称：lock
// 地址：0x9e29c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_0009e23c(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}
