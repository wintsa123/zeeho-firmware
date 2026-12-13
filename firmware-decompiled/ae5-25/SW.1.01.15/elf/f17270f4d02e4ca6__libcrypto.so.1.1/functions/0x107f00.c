// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// 名称：FUN_00107f00
// 地址：0x107f00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00107f00(int param_1)

{
  int iVar1;
  void *ptr;

  ptr = *(void **)(param_1 + 0x60);
  if (ptr != (void *)0x0) {
    iVar1 = FUN_00130160();
    OPENSSL_cleanse(ptr,iVar1 + 0xd0);
  }
  return 1;
}
