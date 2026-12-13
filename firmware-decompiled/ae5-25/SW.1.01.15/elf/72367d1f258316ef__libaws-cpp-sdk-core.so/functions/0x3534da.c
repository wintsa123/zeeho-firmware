// 功能：功能未能确认。
// 名称：pointer_to
// 地址：0x3534da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<char const*>::pointer_to(char const&) */

char * std::pointer_traits<char_const*>::pointer_to(char *param_1)

{
  char *pcVar1;

  pcVar1 = addressof<char_const>(param_1);
  return pcVar1;
}
