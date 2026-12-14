// 功能：实现 mmc_sd_runtime_resume：处理相关业务逻辑；调用 software_udf、__mmc_claim_host、mmc_power_up、FUN_00016564、mmc_release_host，根据条件分支处理，读写参数对象字段。
// 名称：mmc_sd_runtime_resume
// 地址：0x16a9c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4
mmc_sd_runtime_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16b12);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16b14);
    (*pcVar1)();
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  if (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x19 < 0) {
    mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    iVar2 = FUN_00016564(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
    *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
         *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) & 0xffffffbf;
    mmc_release_host(param_1);
    if (iVar2 != 0 && iVar2 != -0x7b) {
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x10);
      }
      printk(&_LC28,iVar3,iVar2);
    }
  }
  else {
    mmc_release_host(param_1);
  }
  return 0;
}
