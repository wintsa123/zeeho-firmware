// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：xmlXPathIsInf
// 地址：0x5a4ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathIsInf(void)

{
  undefined4 uVar1;
  double in_d0;

  if (ABS(in_d0) <= 1.79769313486232e+308) {
    return 0;
  }
  if (0.0 < in_d0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
