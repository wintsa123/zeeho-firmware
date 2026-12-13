// 功能：功能未能确认；可见对 std::__throw_system_error 的调用。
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
