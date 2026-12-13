// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_0007f2a0
// 地址：0x7f2a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 * FUN_0007f2a0(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)CRYPTO_zalloc(0x20,"crypto/bio/bss_conn.c",0xe2);
  if (puVar1 == (undefined8 *)0x0) {
    ERR_put_error(0x20,0x99,0x41,"crypto/bio/bss_conn.c",0xe3);
  }
  else {
    *puVar1 = 0x10000000001;
  }
  return puVar1;
}
