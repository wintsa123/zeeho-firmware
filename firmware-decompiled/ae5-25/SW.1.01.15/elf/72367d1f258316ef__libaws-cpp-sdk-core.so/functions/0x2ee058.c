// 功能：通过过程链接表转发对 std::char_traits::copy 的调用。
// 名称：copy
// 地址：0x2ee058
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::copy(char *param_1,char *param_2,uint param_3)

{
  copy(param_1,param_2,param_3);
  return;
}
