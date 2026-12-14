// 功能：初始化 ablkcipher tfm 的加解密操作表：校验 ivsize 不超过 512，填充 setkey/encrypt/decrypt 入口及 IV 处理函数。
// 名称：crypto_init_ablkcipher_ops
// 地址：0xc0506f08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_init_ablkcipher_ops(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  if (*(uint *)(iVar1 + 0xcc) < 0x201) {
    *(undefined4 *)(param_1 + 4) = 0xc05075cd;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0xb0);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xb4);
    *(int *)(param_1 + 0x10) = param_1;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0xcc);
    return 0;
  }
  return 0xffffffea;
}
