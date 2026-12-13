// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：X509V3_conf_free
// 地址：0x1e98fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509V3_conf_free(CONF_VALUE *val)

{
  if (val == (CONF_VALUE *)0x0) {
    return;
  }
  if (val->name != (char *)0x0) {
    CRYPTO_free(val->name);
  }
  if (val->value != (char *)0x0) {
    CRYPTO_free(val->value);
  }
  if (val->section != (char *)0x0) {
    CRYPTO_free(val->section);
  }
  CRYPTO_free(val);
  return;
}
