// 功能：通过过程链接表转发对 std::find 的调用。
// 名称：find<char_const*,char>
// 地址：0x2eb22c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::find<char_const*,char>(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  pcVar1 = find<char_const*,char>(param_1,param_2,param_3);
  return pcVar1;
}
