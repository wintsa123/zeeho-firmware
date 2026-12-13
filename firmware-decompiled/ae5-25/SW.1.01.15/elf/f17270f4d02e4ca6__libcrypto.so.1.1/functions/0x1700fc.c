// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：X509V3_conf_free
// 地址：0x1700fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509V3_conf_free(CONF_VALUE *val)

{
  if (val == (CONF_VALUE *)0x0) {
    return;
  }
  CRYPTO_free(val->name);
  CRYPTO_free(val->value);
  CRYPTO_free(val->section);
  CRYPTO_free(val);
  return;
}
