// 功能：功能未能确认。
// 名称：__gnu_satfractsaudq
// 地址：0x420d5f90
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractsaudq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0xf == 0 && ((int)param_1 >> 0x1f & 0x7fffU) == 0) &&
      (uint)((int)param_1 >> 0x1f) >> 0xf == 0) {
    return (ulonglong)(param_1 << 0x11) << 0x20;
  }
  return -1;
}
