// 功能：注册 skcipher 实例：校验 blocksize/ivsize 上限、补全 ivsize 默认值并设置实例类型，然后调用 crypto_register_instance。
// 名称：skcipher_register_instance
// 地址：0xc05084bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skcipher_register_instance(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((0x200 < *(uint *)(param_2 + 0x5c)) || (0x200 < *(uint *)(param_2 + 0x60))) {
    return 0xffffffea;
  }
  if (*(uint *)(param_2 + 0x60) == 0) {
    *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x94);
  }
  *(undefined **)(param_2 + 0x128) = &DAT_c06dd758;
  *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffff0 | 5;
  uVar1 = crypto_register_instance(param_1,param_2 + 0x80);
  return uVar1;
}
