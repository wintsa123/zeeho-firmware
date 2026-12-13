// 功能：功能未能确认；可见对 software_udf、func_0x00015ce8 的调用。
// 名称：FUN_00015d0c
// 地址：0x15d0c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00015d0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15d62);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    iVar2 = func_0x00015ce8();
    return iVar2;
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  if (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x19 < 0) {
    iVar2 = 0;
  }
  else if ((*(int *)(param_1 + 0x174) << 0x1b < 0) ||
          (iVar2 = mmc_deselect_cards(param_1), iVar2 == 0)) {
    iVar2 = 0;
    mmc_power_off(param_1);
    *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
         *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) | 0x40;
  }
  mmc_release_host(param_1);
  return iVar2;
}
