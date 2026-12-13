// 功能：功能未能确认；可见对 CRYPTO_secure_clear_free、CRYPTO_clear_free 的调用。
// 名称：BUF_MEM_free
// 地址：0x96c14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BUF_MEM_free(BUF_MEM *a)

{
  char *pcVar1;

  if (a == (BUF_MEM *)0x0) {
    return;
  }
  pcVar1 = a->data;
  if (pcVar1 != (char *)0x0) {
    if ((int)(a[1].length << 0x1f) < 0) {
      CRYPTO_secure_clear_free(pcVar1,a->max,"crypto/buffer/buffer.c",0x31);
    }
    else {
      CRYPTO_clear_free(pcVar1,a->max,"crypto/buffer/buffer.c",0x33);
    }
  }
  CRYPTO_free(a);
  return;
}
