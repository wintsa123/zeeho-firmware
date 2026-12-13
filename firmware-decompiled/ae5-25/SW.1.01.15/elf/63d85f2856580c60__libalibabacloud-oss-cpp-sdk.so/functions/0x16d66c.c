// 功能：通过过程链接表转发对 std::char_traits::compare 的调用。
// 名称：compare
// 地址：0x16d66c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::compare(char *param_1,char *param_2,uint param_3)

{
  compare(param_1,param_2,param_3);
  return;
}
