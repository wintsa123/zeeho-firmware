// 功能：通过过程链接表转发对 std::char_traits::length 的调用。
// 名称：length
// 地址：0x16ddf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::length(char *param_1)

{
  length(param_1);
  return;
}
