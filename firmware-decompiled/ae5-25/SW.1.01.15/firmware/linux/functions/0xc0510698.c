// 功能：功能未能确认；可见对 crypto_spawn_tfm2、crypto_get_default_null_skcipher 的调用。
// 名称：crypto_authenc_esn_init_tfm
// 地址：0xc0510698
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_authenc_esn_init_tfm(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x60);
  uVar1 = crypto_spawn_tfm2(iVar4 + 0x140);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar2 = crypto_spawn_tfm2(iVar4 + 0x158);
  if (uVar2 < 0xfffff001) {
    uVar3 = crypto_get_default_null_skcipher();
    if (uVar3 < 0xfffff001) {
      *(uint *)(param_1 + 0x84) = uVar1;
      *(uint *)(param_1 + 0x88) = uVar2;
      *(uint *)(param_1 + 0x8c) = uVar3;
      uVar3 = *(uint *)(*(int *)(uVar1 + 0x60) + 0x1c);
      uVar3 = uVar3 + *(int *)(*(int *)(uVar1 + 0x60) + -0x40) * 2 & ~uVar3;
      *(uint *)(param_1 + 0x80) = uVar3;
      uVar1 = *(int *)(uVar1 + 0x20) + 0x40;
      uVar2 = *(int *)(uVar2 + 0x10) + 0x40;
      if (uVar1 < uVar2) {
        uVar1 = uVar2;
      }
      *(uint *)(param_1 + 4) = uVar3 + 0x40 + uVar1;
      return 0;
    }
    crypto_destroy_tfm(uVar2,uVar2 + 0x40);
    uVar2 = uVar3;
  }
  crypto_destroy_tfm(uVar1,uVar1 + 0x40);
  return uVar2;
}
