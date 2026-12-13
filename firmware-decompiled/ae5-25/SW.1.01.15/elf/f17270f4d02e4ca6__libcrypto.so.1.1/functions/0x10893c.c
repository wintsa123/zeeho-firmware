// 功能：功能未能确认；函数体调用了 FUN_00130160。
// 名称：EVP_chacha20_poly1305
// 地址：0x10893c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * EVP_chacha20_poly1305(void)

{
  int iVar1;

  if (DAT_001dc020 == 0) {
    iVar1 = FUN_00130160();
    DAT_001dc020 = iVar1 + 0xd0;
  }
  return &DAT_001dc000;
}
