// 功能：功能未能确认；可见将 param_1 写入 DAT_003629e0 的操作。
// 名称：X509_CRL_set_default_method
// 地址：0x1d9534
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_CRL_set_default_method(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_003629e4;
  }
  DAT_003629e0 = param_1;
  return;
}
