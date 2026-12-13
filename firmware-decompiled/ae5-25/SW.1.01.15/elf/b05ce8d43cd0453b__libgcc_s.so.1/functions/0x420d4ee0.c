// 功能：功能未能确认；可见对 __floatundidf、SUB84 的调用。
// 名称：__gnu_fractudqdf
// 地址：0x420d4ee0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractudqdf(void)

{
  double dVar1;

  dVar1 = (double)__floatundidf();
  return SUB84(dVar1 * 5.421010862427522e-20,0);
}
