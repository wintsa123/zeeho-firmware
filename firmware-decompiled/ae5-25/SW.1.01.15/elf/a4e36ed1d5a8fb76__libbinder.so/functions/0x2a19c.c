// 功能：实现 stringForIndent：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：stringForIndent
// 地址：0x2a19c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

char * stringForIndent(int param_1)

{
  char *pcVar1;

  if (param_1 * -2 + 0x98 < 0) {
    pcVar1 =
    "                                                                                                                                                        "
    ;
  }
  else {
    pcVar1 = "                                                                                                                                                        "
             + param_1 * -2 + 0x98;
  }
  return pcVar1;
}
