// 功能：功能未能确认；可见对 CRYPTO_gcm128_finish、memcpy 的调用。
// 名称：CRYPTO_gcm128_tag
// 地址：0x11d450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_gcm128_tag(int param_1,void *param_2,size_t param_3)

{
  CRYPTO_gcm128_finish(param_1,0);
  if (0xf < param_3) {
    param_3 = 0x10;
  }
  memcpy(param_2,(void *)(param_1 + 0x40),param_3);
  return;
}
