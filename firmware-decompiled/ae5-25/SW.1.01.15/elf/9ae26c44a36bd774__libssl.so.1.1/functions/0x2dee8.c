// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_0002dee8
// 地址：0x2dee8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_0002dee8(void)

{
  int *ptr;
  int iVar1;

  ptr = (int *)CRYPTO_zalloc(0x118,"ssl/ssl_cert.c",0x34);
  if (ptr == (int *)0x0) {
    ERR_put_error(0x14,0xa2,0x41,"ssl/ssl_cert.c",0x37);
  }
  else {
    *ptr = (int)(ptr + 5);
    DataMemoryBarrier(0x1b);
    ptr[0x44] = 1;
    DataMemoryBarrier(0x1b);
    ptr[0x40] = 0x2dc91;
    ptr[0x41] = 1;
    ptr[0x42] = 0;
    iVar1 = CRYPTO_THREAD_lock_new();
    ptr[0x45] = iVar1;
    if (iVar1 == 0) {
      ERR_put_error(0x14,0xa2,0x41,"ssl/ssl_cert.c",0x42);
      CRYPTO_free(ptr);
      ptr = (int *)0x0;
    }
  }
  return ptr;
}
