// 功能：清除电源控制字的位 4 至 7，并入参数并置位 bit 4。
// 名称：FUN_08012510
// 地址：0x8012510
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012510(uint param_1)

{
  _DAT_40007000 = _DAT_40007000 & 0xffffff0f | param_1 | 0x10;
  return;
}
