// 功能：初始化 HMAC 模板实例：通过 crypto_spawn_tfm2 创建内部 shash tfm，保存摘要长度与块大小等参数并设置回调。
// 名称：hmac_init_tfm
// 地址：0xc0509e54
// 组件：Linux
// 反编译器：Ghidra 12.2

int * hmac_init_tfm(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x20);
  uVar3 = *(uint *)(iVar4 + 0x1c);
  iVar5 = *(int *)(iVar4 + -0x3c);
  piVar1 = (int *)crypto_spawn_tfm2(iVar4 + 0x140);
  piVar2 = piVar1;
  if (piVar1 < (int *)0xfffff001) {
    piVar2 = (int *)0x0;
    *(int *)(param_1 + -0x40) = *piVar1 + 0x40;
    *(int **)((param_1 + 0x40 + uVar3 & ~uVar3) + iVar5 * 2 + 0x3f & 0xffffffc0) = piVar1;
  }
  return piVar2;
}
