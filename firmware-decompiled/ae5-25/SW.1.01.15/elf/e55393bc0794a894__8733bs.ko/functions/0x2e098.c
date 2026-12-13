// 功能：将调用转交给 ATOMIC_READ。
// 名称：RTW_GET_SCAN_BAND_SKIP
// 地址：0x2e098
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void RTW_GET_SCAN_BAND_SKIP(int param_1)

{
  ATOMIC_READ(param_1 + 0x408c);
  return;
}
