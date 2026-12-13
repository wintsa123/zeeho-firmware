// 功能：通过过程链接表转发对 std::make_shared 的调用。
// 名称：make_shared<std::__future_base::_State_baseV2>
// 地址：0x310c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_shared<std::__future_base::_State_baseV2>(void)

{
  make_shared<std::__future_base::_State_baseV2>();
  return;
}
