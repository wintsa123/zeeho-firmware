// 功能：功能未能确认；可见对 software_udf、warn_slowpath_null 的调用。
// 名称：mmc_detach_bus
// 地址：0x11d34
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_detach_bus(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint in_cpsr;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d82);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x7a3);
  }
  if (*(int *)(param_1 + 0x22c) == 0) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x7a4);
  }
  disableIRQinterrupts();
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 4;
  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar2;
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                      ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                      ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0
                                     ) << 0x1b);
  }
  return;
}
