// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0020ed64
// 地址：0x20ed64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020ed64(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  if (param_2 < 2) {
    return;
  }
  iVar10 = 0;
  iVar9 = 1;
  iVar13 = 0;
  while( true ) {
    puVar8 = (uint *)(param_1 + iVar9 * 0x10);
    puVar1 = (uint *)(param_1 + (iVar10 + 2) * 0x10);
    uVar11 = *puVar8;
    uVar12 = puVar8[1];
    iVar2 = iVar9;
    if (iVar9 < param_2 + -1) {
      uVar7 = puVar1[1];
      bVar14 = uVar12 <= uVar7;
      if (uVar7 == uVar12) {
        bVar14 = uVar11 <= *puVar1;
      }
      if (!bVar14) {
        iVar2 = iVar10 + 2;
        puVar8 = puVar1;
        uVar11 = *puVar1;
        uVar12 = uVar7;
      }
    }
    puVar1 = (uint *)(param_1 + iVar13 * 0x10);
    iVar10 = iVar2 * 2;
    iVar9 = iVar10 + 1;
    bVar14 = puVar1[1] <= uVar12;
    if (uVar12 == puVar1[1]) {
      bVar14 = *puVar1 <= uVar11;
    }
    if (bVar14) break;
    uVar11 = *puVar8;
    uVar12 = puVar8[1];
    uVar3 = puVar8[2];
    uVar5 = puVar8[3];
    uVar7 = puVar1[1];
    uVar4 = puVar1[2];
    uVar6 = puVar1[3];
    *puVar8 = *puVar1;
    puVar8[1] = uVar7;
    puVar8[2] = uVar4;
    puVar8[3] = uVar6;
    *puVar1 = uVar11;
    puVar1[1] = uVar12;
    puVar1[2] = uVar3;
    puVar1[3] = uVar5;
    iVar13 = iVar2;
    if (param_2 <= iVar9) {
      return;
    }
  }
  return;
}
