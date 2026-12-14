// 功能：释放 HMAC 模板实例内嵌的 shash tfm：根据对齐计算内部 tfm 地址并调用 crypto_destroy_tfm。
// 名称：hmac_exit_tfm
// 地址：0xc0509e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hmac_exit_tfm(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 0x1c);
  iVar1 = *(int *)((param_1 + 0x40 + uVar2 & ~uVar2) +
                   *(int *)(*(int *)(param_1 + 0x20) + -0x3c) * 2 + 0x3f & 0xffffffc0);
  crypto_destroy_tfm(iVar1,iVar1 + 0x40);
  return;
}
