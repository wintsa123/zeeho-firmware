// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：sk_free
// 地址：0x1d0480
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void sk_free(_STACK *param_1)

{
  if (param_1 == (_STACK *)0x0) {
    return;
  }
  if (param_1->data != (char **)0x0) {
    CRYPTO_free(param_1->data);
  }
  CRYPTO_free(param_1);
  return;
}
