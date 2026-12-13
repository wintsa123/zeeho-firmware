// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：operstate_show
// 地址：0xc063ae74
// 组件：Linux
// 反编译器：Ghidra 12.2

int operstate_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (-1 < *(int *)(param_1 + -0x298) << 0x1f) {
    iVar1 = sprintf(param_3,"%s\n","down");
    return iVar1;
  }
  if (*(byte *)(param_1 + -0x17c) < 7) {
    iVar1 = sprintf(param_3,"%s\n",(&PTR_s_unknown_c06f8af0)[*(byte *)(param_1 + -0x17c)]);
    return iVar1;
  }
  return -0x16;
}
