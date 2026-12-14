// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d34e9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d35e08
// 地址：0x2d35e08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d35e08(int param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint local_90 [24];

  uVar10 = *param_2;
  FUN_ram_02d10b6c(local_90,0,param_3 << 2);
  if (uVar10 != 0) {
    iVar2 = 0;
    puVar8 = local_90;
    puVar7 = param_2;
    while (puVar11 = puVar7 + 1, iVar2 < param_3) {
      iVar6 = 0;
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        uVar3 = local_90[iVar5];
        uVar4 = *puVar7;
        puVar7 = puVar7 + -1;
        iVar13 = (int)uVar3 >> 0x10;
        iVar12 = (int)uVar4 >> 0x10;
        iVar6 = iVar6 + ((int)(iVar12 * (uVar3 & 0xffff)) >> 0xf) +
                        ((int)(iVar13 * (uVar4 & 0xffff)) >> 0xf) + iVar13 * iVar12 * 2;
      }
      iVar5 = FUN_ram_02d34e9a((((int)*puVar11 >> 3) + iVar6) * 8,uVar10);
      uVar3 = -iVar5;
      iVar2 = iVar2 + 1;
      *puVar8 = (int)uVar3 >> 3;
      puVar7 = puVar8 + 1;
      uVar1 = (ushort)(uVar3 >> 0x10);
      iVar5 = (int)(short)uVar1;
      uVar3 = uVar3 & 0xffff;
      for (iVar6 = 0; puVar8 = puVar8 + -1, iVar6 < iVar2 >> 1; iVar6 = iVar6 + 1) {
        uVar9 = *puVar8;
        uVar4 = local_90[iVar6];
        local_90[iVar6] =
             ((int)(((int)uVar9 >> 0x10) * uVar3) >> 0xf) +
             ((int)(iVar5 * (uVar9 & 0xffff)) >> 0xf) + iVar5 * ((int)uVar9 >> 0x10) * 2 + uVar4;
        *puVar8 = ((int)(iVar5 * (uVar4 & 0xffff)) >> 0xf) + iVar5 * ((int)uVar4 >> 0x10) * 2 +
                  ((int)(((int)uVar4 >> 0x10) * uVar3) >> 0xf) + uVar9;
      }
      uVar3 = (int)(iVar5 * uVar3) >> 0xf;
      iVar5 = (int)((uVar3 + iVar5 * iVar5) * 2) >> 0x10;
      uVar10 = uVar10 - (((int)(iVar5 * (uVar10 & 0xffff)) >> 0xf) +
                         iVar5 * ((int)uVar10 >> 0x10) * 2 +
                        ((int)(((int)uVar10 >> 0x10) *
                              (((uVar3 & 0xffff) + (uint)uVar1 * (uint)uVar1) * 2 & 0xffff)) >> 0xf)
                        );
      if ((int)uVar10 < (int)*param_2 >> 10) break;
      puVar8 = puVar7;
      puVar7 = puVar11;
    }
  }
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    *(short *)(param_1 + iVar2 * 2) = (short)(local_90[iVar2] + 0x8000 >> 0x10);
  }
  return;
}
