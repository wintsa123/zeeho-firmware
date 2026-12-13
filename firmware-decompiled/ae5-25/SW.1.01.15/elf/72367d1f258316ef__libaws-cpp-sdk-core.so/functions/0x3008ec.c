// 功能：通过过程链接表转发对 std::char_traits::to_int_type 的调用。
// 名称：to_int_type
// 地址：0x3008ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::to_int_type(char *param_1)

{
  to_int_type(param_1);
  return;
}
