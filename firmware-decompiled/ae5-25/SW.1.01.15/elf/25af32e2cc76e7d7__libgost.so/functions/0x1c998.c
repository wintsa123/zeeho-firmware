// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：gost_param_free
// 地址：0x1c998
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_param_free(void)

{
  if (DAT_0002bf1c == (void *)0x0) {
    return;
  }
  CRYPTO_free(DAT_0002bf1c);
  DAT_0002bf1c = (void *)0x0;
  return;
}
