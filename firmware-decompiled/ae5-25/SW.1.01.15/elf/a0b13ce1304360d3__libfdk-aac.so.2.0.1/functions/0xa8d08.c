// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000a8d08
// 地址：0xa8d08
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8d08(int *param_1)

{
  uint uVar1;
  byte *pbVar2;
  sbyte *psVar3;
  sbyte *psVar5;
  sbyte *psVar4;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] == 0) {
    return 1;
  }
  iVar14 = *param_1;
  if (iVar14 == 0) {
    return 0;
  }
  iVar13 = 0;
  iVar8 = iVar14;
  do {
    pbVar2 = (byte *)(uint)*(byte *)(iVar8 + 4);
    if (pbVar2 < (byte *)0x20) {
      if (pbVar2 != (byte *)0x0) {
        psVar3 = *(sbyte **)(iVar14 + iVar13 * 8);
        uVar1 = 0;
        psVar5 = psVar3;
        do {
          psVar4 = psVar5 + 1;
          uVar1 = uVar1 | 1 << *psVar5;
          psVar5 = psVar4;
        } while (psVar3 + (int)pbVar2 != psVar4);
        if (uVar1 != (1 << (int)pbVar2) - 1U) {
          return 0;
        }
      }
    }
    else {
      iVar12 = *(int *)(iVar14 + iVar13 * 8);
      pbVar9 = (byte *)0x0;
      pbVar15 = (byte *)(iVar12 + -1);
      do {
        pbVar15 = pbVar15 + 1;
        pbVar7 = (byte *)(uint)*pbVar15;
        if (pbVar2 + -1 < pbVar7) {
          return 0;
        }
        if (pbVar9 < pbVar2 + -1) {
          pbVar11 = pbVar2 + iVar12;
          do {
            pbVar10 = (byte *)(uint)pbVar11[-1];
            pbVar6 = pbVar11 + (-2 - iVar12);
            bVar17 = pbVar10 <= pbVar7;
            if (pbVar7 != pbVar10) {
              bVar17 = pbVar9 <= pbVar6;
            }
            bVar16 = pbVar7 == pbVar10;
            pbVar11 = pbVar11 + -1;
          } while (bVar17 && (pbVar7 != pbVar10 && pbVar6 != pbVar9));
          bVar17 = false;
          if (pbVar7 != pbVar10) {
            bVar17 = true;
          }
        }
        else {
          bVar16 = false;
          bVar17 = true;
        }
        pbVar9 = pbVar9 + 1;
        if (pbVar2 <= pbVar9) {
          bVar16 = true;
        }
      } while (!bVar16);
      if (!bVar17) {
        return 0;
      }
    }
    iVar13 = iVar13 + 1;
    if (iVar13 == param_1[1]) {
      return 1;
    }
    bVar16 = iVar8 != -8;
    iVar8 = iVar8 + 8;
  } while (bVar16);
  return 0;
}
