// 功能：实现 mmc_sdio_resume：处理相关业务逻辑；调用 software_udf、__mmc_claim_host、mmc_power_up、__pm_runtime_disable、__pm_runtime_set_status，操作全局量 LAB_00017c80、LAB_00017bf8，根据条件分支处理，读写参数对象字段。
// 名称：mmc_sdio_resume
// 地址：0x17bcc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sdio_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17ce8);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17cea);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  uVar3 = *(uint *)(param_1 + 0x244);
  if ((uVar3 & 1) == 0) {
    mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    iVar2 = *(int *)(param_1 + 0x174);
    if (iVar2 << 0x12 < 0) {
      __pm_runtime_disable(*(int *)(param_1 + 0x1dc) + 8,1);
      __pm_runtime_set_status(*(int *)(param_1 + 0x1dc) + 8,0);
      pm_runtime_enable(*(int *)(param_1 + 0x1dc) + 8);
      iVar2 = *(int *)(param_1 + 0x174);
    }
    if ((iVar2 << 0x17 < 0) && (uVar3 = *(uint *)(param_1 + 0x244), (int)(uVar3 << 0x1f) < 0))
    goto LAB_00017c80;
LAB_00017bf8:
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    iVar2 = mmc_send_io_op_cond(param_1,0);
    if (iVar2 != 0) goto LAB_00017c22;
    iVar2 = FUN_00017318(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140),
                         *(int *)(param_1 + 0x1dc),*(uint *)(param_1 + 0x244) & 1);
joined_r0x00017cca:
    if (iVar2 != 0) goto LAB_00017c22;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x174) << 0x17) goto LAB_00017bf8;
LAB_00017c80:
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar2 = FUN_00017244(*(undefined4 *)(param_1 + 0x1dc));
      goto joined_r0x00017cca;
    }
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x234) != 0) {
    if ((*(uint *)(param_1 + 0x178) & 0x20000) == 0) {
      wake_up_process(*(undefined4 *)(param_1 + 0x238));
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      if ((*(uint *)(param_1 + 0x174) & 8) != 0) {
        iVar2 = 0;
        (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1,1);
      }
    }
  }
LAB_00017c22:
  mmc_release_host(param_1);
  *(uint *)(param_1 + 0x244) = *(uint *)(param_1 + 0x244) & 0xfffffffe;
  return iVar2;
}
