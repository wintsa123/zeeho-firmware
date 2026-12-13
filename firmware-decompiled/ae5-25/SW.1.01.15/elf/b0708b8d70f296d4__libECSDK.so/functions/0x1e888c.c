// 功能：功能未能确认；可见对 sk_value 的调用。
// 名称：X509_TRUST_get0
// 地址：0x1e888c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_TRUST * X509_TRUST_get0(int idx)

{
  X509_TRUST *pXVar1;

  if (idx < 0) {
    return (X509_TRUST *)0x0;
  }
  if (idx < 8) {
    return (X509_TRUST *)(&DAT_00362a58 + idx * 0x18);
  }
  pXVar1 = sk_value(DAT_00372c20,idx + -8);
  return pXVar1;
}
