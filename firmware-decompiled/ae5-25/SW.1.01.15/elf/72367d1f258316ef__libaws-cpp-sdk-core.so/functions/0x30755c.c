// 功能：通过过程链接表转发对 std::random_device::_M_getval 的调用。
// 名称：_M_getval
// 地址：0x30755c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::random_device::_M_getval(void)

{
  _M_getval();
  return;
}
