// 功能：功能未能确认；可见对 std::__throw_system_error 的调用。
// 名称：lock
// 地址：0x1d637a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_001d625c(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}
