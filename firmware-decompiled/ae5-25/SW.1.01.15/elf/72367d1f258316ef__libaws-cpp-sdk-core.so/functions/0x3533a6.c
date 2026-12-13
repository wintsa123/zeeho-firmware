// 功能：功能未能确认。
// 名称：pointer_to
// 地址：0x3533a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<char*>::pointer_to(char&) */

char * std::pointer_traits<char*>::pointer_to(char *param_1)

{
  char *pcVar1;

  pcVar1 = addressof<char>(param_1);
  return pcVar1;
}
