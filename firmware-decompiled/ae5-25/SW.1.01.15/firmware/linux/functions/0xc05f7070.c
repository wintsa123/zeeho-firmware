// 功能：调用 sp_register_blkcipher_algs 并返回其结果。
// 名称：sp_cipher_init
// 地址：0xc05f7070
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_cipher_init(void)

{
  undefined4 uVar1;

  uVar1 = sp_register_blkcipher_algs(&DAT_c082c848);
  return uVar1;
}
