// 功能：功能未能确认；可见对 sk_value 的调用。
// 名称：X509_VERIFY_PARAM_get0
// 地址：0x1e9394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined * X509_VERIFY_PARAM_get0(int param_1)

{
  undefined *puVar1;

  if (param_1 < 5) {
    return &DAT_0031ea98 + param_1 * 0x24;
  }
  puVar1 = sk_value(DAT_00372c24,param_1 + -5);
  return puVar1;
}
