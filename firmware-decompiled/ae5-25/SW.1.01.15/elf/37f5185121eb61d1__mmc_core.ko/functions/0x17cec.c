// 功能：实现 sdio_reset_comm：清理、释放相关资源或注销对象；调用 __mmc_claim_host、mmc_go_idle、mmc_set_clock、mmc_send_io_op_cond、mmc_select_voltage，操作全局量 LAB_00017d34，根据条件分支处理，返回处理结果。
// 名称：sdio_reset_comm
// 地址：0x17cec
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int sdio_reset_comm(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;

  iVar3 = *param_1;
  __mmc_claim_host(iVar3,0);
  mmc_go_idle(iVar3);
  mmc_set_clock(iVar3,*(undefined4 *)(iVar3 + 0x14c));
  iVar1 = mmc_send_io_op_cond(iVar3,0,&local_14);
  if (iVar1 == 0) {
    iVar1 = mmc_select_voltage(iVar3,local_14);
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_00017318(iVar3,iVar1,param_1,0);
      if (iVar1 == 0) goto LAB_00017d34;
    }
  }
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + 0x10);
  }
  printk(&_LC4,iVar2,iVar1);
LAB_00017d34:
  mmc_release_host(iVar3);
  return iVar1;
}
