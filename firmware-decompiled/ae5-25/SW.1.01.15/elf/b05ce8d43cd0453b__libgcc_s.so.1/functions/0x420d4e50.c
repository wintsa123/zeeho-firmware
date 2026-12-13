// 功能：功能未能确认；可见对 VectorUnsignedToFloat、SUB84 的调用。
// 名称：__gnu_fractusqdf
// 地址：0x420d4e50
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractusqdf(undefined4 param_1)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar1 * 2.3283064365386963e-10,0);
}
