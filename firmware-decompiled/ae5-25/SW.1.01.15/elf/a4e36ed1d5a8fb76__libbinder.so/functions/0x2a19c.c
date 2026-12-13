// 功能：功能未能确认。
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
