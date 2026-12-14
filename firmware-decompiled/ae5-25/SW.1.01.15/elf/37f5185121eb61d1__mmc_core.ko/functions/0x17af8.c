// 功能：实现 mmc_sdio_power_restore：处理相关业务逻辑；调用 software_udf、__mmc_claim_host、sdio_reset、mmc_go_idle、mmc_send_if_cond，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_sdio_power_restore
// 地址：0x17af8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sdio_power_restore(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17b84);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17b86);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  sdio_reset(param_1);
  mmc_go_idle(param_1);
  mmc_send_if_cond(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  iVar2 = mmc_send_io_op_cond(param_1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_00017318(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140),
                            *(int *)(param_1 + 0x1dc),*(uint *)(param_1 + 0x244) & 1), iVar2 == 0))
     && (*(int *)(param_1 + 0x234) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1,0);
    *(undefined1 *)(param_1 + 0x23c) = 1;
    if (*(int *)(param_1 + 0x238) != 0) {
      wake_up_process();
    }
  }
  mmc_release_host(param_1);
  return iVar2;
}
