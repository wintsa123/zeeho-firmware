// 功能：功能未能确认；可见对 printk、mmc_wait_for_cmd 的调用。
// 名称：mmc_send_hpi_cmd
// 地址：0x159f8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_send_hpi_cmd(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if (*(char *)((int)param_1 + 0x271) == '\0') {
    iVar2 = *(int *)(*param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param_1 + 0x10);
    }
    iVar1 = -0x16;
    printk(&_LC3,iVar2);
  }
  else {
    local_44 = param_1[0x9d];
    if (local_44 == 0xc) {
      local_2c = 0x1d;
    }
    else if (local_44 == 0xd) {
      local_2c = 0x15;
    }
    local_40 = param_1[0x51] << 0x10 | 1;
    iVar1 = mmc_wait_for_cmd(*param_1,&local_44,0);
    if (iVar1 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_3c;
      }
    }
    else {
      iVar2 = *(int *)(*param_1 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(*param_1 + 0x10);
      }
      printk(&_LC4,iVar2,iVar1,local_3c);
    }
  }
  return iVar1;
}
