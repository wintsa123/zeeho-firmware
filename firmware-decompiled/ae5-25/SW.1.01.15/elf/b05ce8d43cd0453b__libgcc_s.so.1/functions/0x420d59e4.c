// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfractsqda
// 地址：0x420d59e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractsqda(int param_1)

{
  if (param_1 < 0) {
    if (-1 < param_1 >> 0x1f) {
      return -0x8000000000000000;
    }
  }
  else if (param_1 >> 0x1f < 0) {
    return 0x7fffffffffffffff;
  }
  return (longlong)param_1;
}
