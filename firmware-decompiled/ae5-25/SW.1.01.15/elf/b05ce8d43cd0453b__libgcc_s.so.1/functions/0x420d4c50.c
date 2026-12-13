// 功能：功能未能确认；可见对 __floatdidf、SUB84 的调用。
// 名称：__gnu_fractdadf
// 地址：0x420d4c50
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractdadf(void)

{
  double dVar1;

  dVar1 = (double)__floatdidf();
  return SUB84(dVar1 * 4.656612873077393e-10,0);
}
