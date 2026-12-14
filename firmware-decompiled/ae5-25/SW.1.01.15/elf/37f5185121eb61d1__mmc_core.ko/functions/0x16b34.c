// 功能：实现 mmc_attach_sd：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、mmc_send_app_op_cond、mmc_attach_bus、mmc_go_idle，使用字符串 "drivers/mmc/core/sd.c"，并访问全局量 DAT_0001aa00，根据条件分支处理。
// 名称：mmc_attach_sd
// 地址：0x16b34
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_attach_sd(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint local_14 [2];

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16bca);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sd.c",0x4d9);
  }
  iVar2 = mmc_send_app_op_cond(param_1,0,local_14);
  if (iVar2 != 0) {
    return iVar2;
  }
  mmc_attach_bus(param_1,&DAT_0001aa00);
  if (*(int *)(param_1 + 0x160) != 0) {
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x160);
  }
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    mmc_go_idle(param_1);
    iVar2 = mmc_spi_read_ocr(param_1,0,local_14);
    if (iVar2 != 0) goto LAB_00016be2;
  }
  local_14[0] = local_14[0] & 0xffff8000;
  iVar2 = mmc_select_voltage(param_1);
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_00016564(param_1,iVar2,0);
    if (iVar2 == 0) {
      mmc_release_host(param_1);
      iVar2 = mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
      if (iVar2 == 0) {
        __mmc_claim_host(param_1,0);
        return 0;
      }
      mmc_remove_card(*(undefined4 *)(param_1 + 0x1dc));
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      __mmc_claim_host(param_1);
    }
  }
LAB_00016be2:
  mmc_detach_bus(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  printk(&_LC29,iVar3,iVar2);
  return iVar2;
}
