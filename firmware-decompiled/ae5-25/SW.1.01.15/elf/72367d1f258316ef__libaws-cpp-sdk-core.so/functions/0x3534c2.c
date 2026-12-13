// 功能：获取对象的实际地址。
// 名称：addressof<char>
// 地址：0x3534c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::addressof<char>(char&) */

char * std::addressof<char>(char *param_1)

{
  char *pcVar1;

  pcVar1 = __addressof<char>(param_1);
  return pcVar1;
}
