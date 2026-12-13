// 功能：功能未能确认；可见对 crypto_spawn_tfm 的调用。
// 名称：crypto_cbc_init_tfm
// 地址：0xc050bb64
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_cbc_init_tfm(int param_1)

{
  uint uVar1;

  uVar1 = crypto_spawn_tfm(*(int *)(param_1 + 0x20) + 0x140,1,0xf);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 0x40) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
