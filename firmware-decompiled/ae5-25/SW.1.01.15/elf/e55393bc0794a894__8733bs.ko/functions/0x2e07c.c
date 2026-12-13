// 功能：功能未能确认；可见对 ATOMIC_READ、ATOMIC_SET 的调用。
// 名称：RTW_CLR_SCAN_BAND_SKIP
// 地址：0x2e07c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void RTW_CLR_SCAN_BAND_SKIP(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = ATOMIC_READ(param_1 + 0x408c);
  ATOMIC_SET(param_1 + 0x408c,uVar1 & ~param_2);
  return;
}
