// 功能：实现 mmc_start_bkops：初始化、分配或创建对象并建立所需关联；调用 software_udf、mmc_read_bkops_status、printk、__mmc_claim_host、mmc_retune_hold，操作全局量 LAB_00010fde，根据条件分支处理，读写参数对象字段。
// 名称：mmc_start_bkops
// 地址：0x10f68
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_start_bkops(int *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x10fe8);
    (*pcVar1)();
  }
  if ((*(char *)((int)param_1 + 0x279) == '\0') || (param_1[0x53] << 0x1a < 0)) {
    return;
  }
  iVar2 = mmc_read_bkops_status();
  if (iVar2 != 0) {
    iVar3 = *(int *)(*param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC12,iVar3,iVar2);
    return;
  }
  if (*(byte *)(param_1 + 0xab) == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0xab) < 2) {
    param_2 = param_2 & 1;
  }
  else {
    param_2 = 0;
  }
  if (param_2 != 0) {
    return;
  }
  __mmc_claim_host(*param_1,0);
  if (*(byte *)(param_1 + 0xab) < 2) {
    mmc_retune_hold(*param_1);
    iVar2 = __mmc_switch(param_1,1,0xa4,1,0,0,1,0);
    if (iVar2 == 0) {
      param_1[0x53] = param_1[0x53] | 0x20;
      goto LAB_00010fde;
    }
  }
  else {
    mmc_retune_hold(*param_1);
    iVar2 = __mmc_switch(param_1,1,0xa4,1,240000,1,1,0);
    if (iVar2 == 0) {
      mmc_retune_release(*param_1);
      goto LAB_00010fde;
    }
  }
  iVar3 = *(int *)(*param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC13,iVar3,iVar2);
  mmc_retune_release(*param_1);
LAB_00010fde:
  mmc_release_host(*param_1);
  return;
}
