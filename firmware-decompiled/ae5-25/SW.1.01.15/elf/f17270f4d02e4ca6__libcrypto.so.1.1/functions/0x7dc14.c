// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_0007dc14
// 地址：0x7dc14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0007dc14(int param_1)

{
  undefined4 *puVar1;

  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  puVar1 = (undefined4 *)CRYPTO_zalloc(0x118,"crypto/bio/bss_acpt.c",0x5f);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x20,0x98,0x41,"crypto/bio/bss_acpt.c",0x60);
  }
  else {
    puVar1[6] = 0xffffffff;
    puVar1[1] = 0x100;
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    *puVar1 = 1;
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return puVar1 != (undefined4 *)0x0;
}
