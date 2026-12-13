// 功能：功能未能确认；可见将 param_1 写入 DAT_001dc3ac 的操作。
// 名称：X509_CRL_set_default_method
// 地址：0x1626a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_set_default_method(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_001dc3b0;
  }
  DAT_001dc3ac = param_1;
  return;
}
