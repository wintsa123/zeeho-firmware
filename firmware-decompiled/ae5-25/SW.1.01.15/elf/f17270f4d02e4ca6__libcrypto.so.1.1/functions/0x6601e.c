// 功能：功能未能确认；可见对 PolynomialMultiply 的调用。
// 名称：FUN_0006601e
// 地址：0x6601e
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006601e(void)

{
  undefined8 in_d0;
  undefined1 auVar1 [16];

  auVar1 = PolynomialMultiply(in_d0,in_d0,8);
  return auVar1._0_4_;
}
