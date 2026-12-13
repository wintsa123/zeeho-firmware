// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：mmc_dsr_show
// 地址：0x1318c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_dsr_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (((int)((uint)*(byte *)(param_1 + 0x20c) << 0x1b) < 0) &&
     (*(int *)(*(int *)(param_1 + -8) + 0x274) != 0)) {
    iVar1 = sprintf(param_3,"0x%x\n",*(uint *)(*(int *)(param_1 + -8) + 0x278));
    return iVar1;
  }
  sprintf(param_3,"0x%x\n",0x404);
  return 6;
}
