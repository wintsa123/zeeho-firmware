// 功能：拼接设备坏块查询：把块号换算到对应子设备并调用 mtd_block_isbad。
// 名称：concat_block_isbad
// 地址：0xc05a92d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 concat_block_isbad(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  iVar1 = **(int **)(param_1 + 0x23c);
  if ((*(int *)(iVar1 + 0xac) != 0) && (0 < *(int *)(param_1 + 0x238))) {
    iVar3 = 0;
    while( true ) {
      uVar4 = *(uint *)(iVar1 + 8);
      uVar5 = *(uint *)(iVar1 + 0xc);
      iVar3 = iVar3 + 1;
      bVar6 = uVar5 <= param_4;
      if (param_4 == uVar5) {
        bVar6 = uVar4 <= param_3;
      }
      if (!bVar6) {
        uVar2 = mtd_block_isbad(iVar1,param_1,param_3,param_4);
        return uVar2;
      }
      bVar6 = param_3 < uVar4;
      param_3 = param_3 - uVar4;
      param_4 = (param_4 - uVar5) - (uint)bVar6;
      if (iVar3 == *(int *)(param_1 + 0x238)) break;
      iVar1 = (*(int **)(param_1 + 0x23c))[iVar3];
    }
  }
  return 0;
}
