// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b64c
// 地址：0x3b64c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b64c(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;

  iVar11 = param_2;
  while (iVar11 < (param_3 + -1) / 2) {
    iVar5 = iVar11 + 1;
    puVar12 = (undefined4 *)(iVar11 * 0x10 + param_1);
    iVar11 = iVar5 * 2;
    puVar3 = (uint *)(param_1 + iVar5 * 0x20);
    uVar1 = puVar3[1];
    puVar6 = (uint *)(param_1 + (iVar5 * 2 + 0xfffffff) * 0x10);
    uVar7 = puVar6[1];
    bVar14 = *puVar3 < *puVar6;
    if ((int)((uVar1 - uVar7) - (uint)bVar14) < 0 !=
        (SBORROW4(uVar1,uVar7) != SBORROW4(uVar1 - uVar7,(uint)bVar14))) {
      iVar11 = iVar11 + -1;
    }
    puVar8 = (undefined4 *)(param_1 + iVar11 * 0x10);
    uVar2 = puVar8[1];
    uVar4 = puVar8[2];
    uVar9 = puVar8[3];
    *puVar12 = *puVar8;
    puVar12[1] = uVar2;
    puVar12[2] = uVar4;
    puVar12[3] = uVar9;
  }
  if ((-1 < param_3 << 0x1f) && (iVar11 == (param_3 + -2) / 2)) {
    puVar12 = (undefined4 *)(iVar11 * 0x10 + param_1);
    iVar5 = param_1 + (iVar11 + 1) * 0x20;
    uVar9 = *(undefined4 *)(iVar5 + -4);
    uVar4 = *(undefined4 *)(iVar5 + -8);
    uVar2 = *(undefined4 *)(iVar5 + -0xc);
    iVar11 = (iVar11 + 1) * 2 + -1;
    *puVar12 = *(undefined4 *)(iVar5 + -0x10);
    puVar12[1] = uVar2;
    puVar12[2] = uVar4;
    puVar12[3] = uVar9;
  }
  iVar5 = (iVar11 + -1) - (iVar11 + -1 >> 0x1f);
  while( true ) {
    iVar13 = iVar5 >> 1;
    puVar3 = (uint *)(param_1 + iVar11 * 0x10);
    if (iVar11 <= param_2) break;
    puVar6 = (uint *)(param_1 + iVar13 * 0x10);
    uVar1 = puVar6[1];
    if ((int)((uVar1 - param_6) - (uint)(*puVar6 < param_5)) < 0 ==
        (SBORROW4(uVar1,param_6) != SBORROW4(uVar1 - param_6,(uint)(*puVar6 < param_5)))) break;
    uVar1 = puVar6[1];
    uVar7 = puVar6[2];
    uVar10 = puVar6[3];
    *puVar3 = *puVar6;
    puVar3[1] = uVar1;
    puVar3[2] = uVar7;
    puVar3[3] = uVar10;
    iVar5 = (iVar13 + -1) - (iVar13 + -1 >> 0x1f);
    iVar11 = iVar13;
  }
  *puVar3 = param_5;
  puVar3[1] = param_6;
  puVar3[2] = param_7;
  puVar3[3] = param_8;
  return;
}
