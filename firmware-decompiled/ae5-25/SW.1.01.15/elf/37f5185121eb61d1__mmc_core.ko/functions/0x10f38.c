// 功能：功能未能确认；可见对 software_udf、mmc_interrupt_hpi 的调用。
// 名称：mmc_stop_bkops
// 地址：0x10f38
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_stop_bkops(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x10f64);
    (*pcVar1)();
  }
  iVar2 = mmc_interrupt_hpi();
  if (iVar2 == -0x16 || iVar2 == 0) {
    param_1[0x53] = param_1[0x53] & 0xffffffdf;
    mmc_retune_release(*param_1);
    return 0;
  }
  return iVar2;
}
