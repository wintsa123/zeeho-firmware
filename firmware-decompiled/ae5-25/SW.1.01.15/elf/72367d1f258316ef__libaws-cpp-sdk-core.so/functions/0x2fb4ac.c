// 功能：通过过程链接表转发对 std::pointer_traits::pointer_to 的调用。
// 名称：pointer_to
// 地址：0x2fb4ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::pointer_traits<char_const*>::pointer_to(char *param_1)

{
  pointer_to(param_1);
  return;
}
