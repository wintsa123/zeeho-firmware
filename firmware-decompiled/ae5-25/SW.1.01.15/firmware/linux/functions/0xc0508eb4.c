// 功能：初始化 shash tfm：保存 descsize 字段并根据算法异步标志设置 tfm 的 async 位。
// 名称：crypto_shash_init_tfm
// 地址：0xc0508eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_shash_init_tfm(uint *param_1)

{
  uint uVar1;

  uVar1 = param_1[8];
  param_1[-0x10] = *(uint *)(uVar1 - 0x60);
  if ((*(int *)(uVar1 - 100) != -0x3faf71af) && (-1 < *(int *)(uVar1 + 0x10) << 0x11)) {
    *param_1 = *param_1 | 1;
  }
  return 0;
}
