// 功能：功能未能确认；可见对 getopt 的调用。
// 名称：FUN_0001464a
// 地址：0x1464a
// 组件：dns-sd
// 反编译器：Ghidra 12.2

int FUN_0001464a(int param_1,char **param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = getopt(param_1,param_2,param_3);
  *param_4 = optind;
  return iVar1;
}
