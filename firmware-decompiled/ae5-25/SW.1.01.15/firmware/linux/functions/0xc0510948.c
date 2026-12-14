// 功能：ESN 认证标签生成收尾：根据 assoclen 与偏移量用 scatterwalk_map_and_copy 把 ahash 摘要写入输出 scatterlist 的 ESN 标签位置。
// 名称：crypto_authenc_esn_genicv_tail.constprop.0
// 地址：0xc0510948
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_authenc_esn_genicv_tail_constprop_0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10) + -0x40);
  iVar1 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c);
  uVar2 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x60) + 0x1c);
  scatterwalk_map_and_copy(auStack_30,uVar3,4,4,0);
  scatterwalk_map_and_copy(auStack_2c,uVar3,iVar1,4,0);
  scatterwalk_map_and_copy(auStack_30,uVar3,0,8,1);
  scatterwalk_map_and_copy(param_1 + 0x80 + uVar2 & ~uVar2,uVar3,iVar1,uVar4,1);
  return 0;
}
