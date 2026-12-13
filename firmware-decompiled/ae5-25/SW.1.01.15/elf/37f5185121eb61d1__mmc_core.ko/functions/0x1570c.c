// 功能：功能未能确认；检查 param_2 与掩码 4 按位与的结果是否为零。
// 名称：mmc_switch_status_error
// 地址：0x1570c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_switch_status_error(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    uVar1 = FUN_000152b0();
    return uVar1;
  }
  if ((param_2 & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb6;
  }
  return uVar1;
}
