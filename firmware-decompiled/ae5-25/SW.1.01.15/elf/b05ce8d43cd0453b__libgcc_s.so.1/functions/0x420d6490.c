// 功能：功能未能确认。
// 名称：__gnu_satfractuhadq
// 地址：0x420d6490
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractuhadq(ushort param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)((uint)param_1 * 0x800000))) {
    return (ulonglong)((uint)param_1 * 0x800000) << 0x20;
  }
  return 0x7fffffffffffffff;
}
