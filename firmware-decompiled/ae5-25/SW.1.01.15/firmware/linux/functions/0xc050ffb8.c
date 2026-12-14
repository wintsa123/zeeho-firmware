// 功能：authenc 初始化 tfm：从两个 spawn 分别派生 ahash 与 skcipher 变换对象，获取默认 null skcipher 并设置请求上下文大小/对齐信息，失败时销毁已创建的 tfm 并返回错误。
// 名称：crypto_authenc_init_tfm
// 地址：0xc050ffb8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_authenc_init_tfm(int param_1)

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
      *(uint *)(param_1 + 0x80) = uVar1;
      *(uint *)(param_1 + 0x84) = uVar2;
      *(uint *)(param_1 + 0x88) = uVar3;
      uVar1 = *(int *)(uVar1 + 0x20) + 0x40;
      uVar2 = *(int *)(uVar2 + 0x10) + 0x40;
      if (uVar1 < uVar2) {
        uVar1 = uVar2;
      }
      *(uint *)(param_1 + 4) = *(int *)(iVar4 + 0x170) + 0x40 + uVar1;
      return 0;
    }
    crypto_destroy_tfm(uVar2,uVar2 + 0x40);
    uVar2 = uVar3;
  }
  crypto_destroy_tfm(uVar1,uVar1 + 0x40);
  return uVar2;
}
