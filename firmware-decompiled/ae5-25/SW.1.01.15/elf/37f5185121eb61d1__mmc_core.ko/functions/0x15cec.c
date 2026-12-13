// 功能：功能未能确认；可见对 software_udf、func_0x00015ce8 的调用。
// 名称：mmc_sd_remove
// 地址：0x15cec
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sd_remove(int param_1)

{
  code *pcVar1;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15d04);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00015ce8();
    return;
  }
  mmc_remove_card();
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}
