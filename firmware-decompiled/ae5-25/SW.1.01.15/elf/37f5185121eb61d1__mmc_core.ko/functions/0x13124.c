// 功能：功能未能确认；可见对 __mmc_switch、mmc_set_timing 的调用。
// 名称：FUN_00013124
// 地址：0x13124
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00013124(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __mmc_switch(param_1,1,0xb9,1,param_1[0x8b],1,0,1);
  if (iVar1 == 0) {
    mmc_set_timing(*param_1,1);
    iVar1 = FUN_00012fe4(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC4,iVar2,iVar1);
  return iVar1;
}
