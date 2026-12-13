// 功能：通过过程链接表转发对 std::exception::what 的调用。
// 名称：what
// 地址：0xe8798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::exception::what(void)

{
  what();
  return;
}
