// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：gro_flush_timeout_show
// 地址：0xc063ad88
// 组件：Linux
// 反编译器：Ghidra 12.2

int gro_flush_timeout_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%lu\n",*(ulong *)(param_1 + -0xe0));
    return iVar1;
  }
  return -0x16;
}
