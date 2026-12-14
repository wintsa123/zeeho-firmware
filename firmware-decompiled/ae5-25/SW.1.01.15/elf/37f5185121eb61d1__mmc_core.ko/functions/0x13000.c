// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __mmc_switch、printk、mmc_set_timing、mmc_set_clock、FUN_00012fe4，使用字符串 "mmc_select_hs400"，并访问全局量 LAB_0001301a，根据条件分支处理。
// 名称：FUN_00013000
// 地址：0x13000
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00013000(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_1[0xca] & 0xc0U) == 0) || (iVar3 = *param_1, *(char *)(iVar3 + 0x1a1) != '\x03')) {
LAB_0001301a:
    iVar2 = 0;
  }
  else {
    iVar2 = __mmc_switch(param_1,1,0xb9,1,param_1[0x8b],1,0,1);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar3 + 0x10);
      }
      printk(&_LC0,iVar1,iVar2);
      return iVar2;
    }
    mmc_set_timing(*param_1,1);
    mmc_set_clock(iVar3,param_1[0x8e]);
    iVar2 = FUN_00012fe4(param_1);
    if (iVar2 == 0) {
      iVar2 = mmc_switch(param_1,1,0xb7,6,param_1[0x8b]);
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 == 0) {
          iVar1 = *(int *)(iVar3 + 0x10);
        }
        printk(&_LC1,iVar1,iVar2);
        return iVar2;
      }
      iVar2 = __mmc_switch(param_1,1,0xb9,(param_1[0xcb] & 0xfU) << 4 | 3,param_1[0x8b],1,0,1);
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 == 0) {
          iVar1 = *(int *)(iVar3 + 0x10);
        }
        printk(&_LC2,iVar1,iVar2);
        return iVar2;
      }
      mmc_set_timing(iVar3,10);
      FUN_00012f9c(param_1);
      iVar2 = FUN_00012fe4(param_1);
      if (iVar2 == 0) goto LAB_0001301a;
    }
    iVar3 = *(int *)(*param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC3,iVar3,"mmc_select_hs400",iVar2);
  }
  return iVar2;
}
