// 功能：实现 mmc_sdio_detect：处理相关业务逻辑；调用 software_udf、__pm_runtime_resume、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00017e2e，根据条件分支处理，包含循环遍历。
// 名称：mmc_sdio_detect
// 地址：0x17da8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sdio_detect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17e50);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17e52);
    (*pcVar1)();
  }
  iVar3 = *(int *)(param_1 + 0x174) << 0x12;
  if ((iVar3 < 0) &&
     (iVar3 = __pm_runtime_resume(*(int *)(param_1 + 0x1dc) + 8,4,iVar3,*(int *)(param_1 + 0x174),
                                  param_4), iVar3 < 0)) {
    piVar4 = (int *)(*(int *)(param_1 + 0x1dc) + 0x98);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      if (*piVar4 == 0) goto LAB_00017e2e;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + -1;
  }
  else {
    __mmc_claim_host(param_1,0);
    iVar3 = _mmc_detect_card_removed(param_1);
    mmc_release_host(param_1);
    if (*(int *)(param_1 + 0x174) << 0x12 < 0) {
      __pm_runtime_idle(*(int *)(param_1 + 0x1dc) + 8,4);
    }
    if (iVar3 == 0) {
      return;
    }
  }
LAB_00017e2e:
  mmc_sdio_remove(param_1);
  __mmc_claim_host(param_1,0);
  mmc_detach_bus(param_1);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return;
}
