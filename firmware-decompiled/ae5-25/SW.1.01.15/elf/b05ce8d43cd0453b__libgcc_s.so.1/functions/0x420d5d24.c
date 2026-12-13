// 功能：功能未能确认。
// 名称：__gnu_satfracthauhq
// 地址：0x420d5d24
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthauhq(ushort param_1)

{
  if ((short)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 7 == 0) {
    return (int)(short)param_1 << 9;
  }
  return -1;
}
