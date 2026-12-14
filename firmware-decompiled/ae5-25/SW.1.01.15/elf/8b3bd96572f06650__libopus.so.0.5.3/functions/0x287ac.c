// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00036c28，操作全局量 LAB_00028996、LAB_00028946，根据条件分支处理，包含循环遍历。
// 名称：FUN_000287ac
// 地址：0x287ac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000287ac(int param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint local_48;
  uint local_44;
  int local_40;

  local_48 = param_2 - 1;
  piVar11 = (int *)(param_1 + (param_2 & 1) * 0x40);
  if ((int)local_48 < 1) {
    local_40 = 0x40000000;
  }
  else {
    local_40 = 0x40000000;
    do {
      piVar9 = piVar11 + local_48;
      if (0x1ffdf3c < piVar11[local_48] + 0xffef9eU) goto LAB_00028996;
      iVar2 = piVar11[local_48] * -0x80;
      iVar12 = 0x40000000 - (int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20);
      iVar8 = LZCOUNT(iVar12);
      iVar13 = iVar12 << (iVar8 - 1U & 0xff);
      iVar3 = FUN_00036c28(0x1fffffff,iVar13 >> 0x10,(int)((longlong)iVar2 * (longlong)iVar2));
      iVar6 = 0x3d - (iVar8 - 1U);
      uVar5 = iVar6 - (0x3e - iVar8);
      lVar1 = (longlong)((int)((ulonglong)((longlong)iVar13 * (longlong)(short)iVar3) >> 0x10) * -8)
              * (longlong)iVar3;
      iVar3 = (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + iVar3 * 0x10000 + ((uint)lVar1 >> 0x10);
      if ((int)uVar5 < 1) {
        uVar5 = (0x3e - iVar8) - iVar6;
        iVar6 = -0x80000000 >> (uVar5 & 0xff);
        iVar13 = 0x7fffffff >> (uVar5 & 0xff);
        if (iVar13 < iVar6) {
          if (iVar6 < iVar3) {
            iVar3 = iVar6;
          }
          else if (iVar3 < iVar13) {
            iVar3 = iVar13;
          }
        }
        else if (iVar13 < iVar3) {
          iVar3 = iVar13;
        }
        else if (iVar3 < iVar6) {
          iVar3 = iVar6;
        }
        local_44 = iVar3 << (uVar5 & 0xff);
        iVar3 = (int)local_44 >> 0x1f;
      }
      else if ((int)uVar5 < 0x20) {
        local_44 = iVar3 >> (uVar5 & 0xff);
        iVar3 = (int)local_44 >> 0x1f;
      }
      else {
        iVar3 = 0;
        local_44 = 0;
      }
      piVar10 = piVar11 + -1;
      uVar5 = -iVar8 + 0x1f;
      piVar11 = (int *)(param_1 + (local_48 & 1) * 0x40);
      iVar6 = 0;
      puVar4 = (uint *)(piVar11 + -1);
      local_40 = (int)((ulonglong)((longlong)local_40 * (longlong)iVar12) >> 0x20) << 2;
      do {
        while( true ) {
          piVar9 = piVar9 + -1;
          piVar10 = piVar10 + 1;
          lVar1 = ((longlong)iVar2 * (longlong)*piVar9 >> 0x1e) + 1;
          uVar7 = *piVar10 - ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
          if (iVar8 != 0x1f) break;
          iVar6 = iVar6 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = (local_44 * uVar7 & 1) +
                    ((uint)((ulonglong)uVar7 * (ulonglong)local_44) >> 1 |
                    ((int)((ulonglong)uVar7 * (ulonglong)local_44 >> 0x20) +
                    local_44 * ((int)uVar7 >> 0x1f) + uVar7 * iVar3) * -0x80000000);
          if ((int)local_48 <= iVar6) goto LAB_00028946;
        }
        uVar14 = -iVar8 - 1;
        bVar15 = -1 < (int)uVar14;
        iVar6 = iVar6 + 1;
        iVar12 = (int)((ulonglong)uVar7 * (ulonglong)local_44 >> 0x20) +
                 local_44 * ((int)uVar7 >> 0x1f) + uVar7 * iVar3;
        if (bVar15) {
          uVar14 = iVar12 >> (uVar14 & 0xff);
        }
        uVar7 = (uint)((ulonglong)uVar7 * (ulonglong)local_44) >> (uVar5 & 0xff) |
                iVar12 << (0x20 - uVar5 & 0xff);
        if (bVar15) {
          uVar7 = uVar7 | uVar14;
        }
        puVar4 = puVar4 + 1;
        *puVar4 = uVar7 + 1 >> 1 |
                  ((iVar12 >> (uVar5 & 0xff)) + (uint)(0xfffffffe < uVar7)) * -0x80000000;
      } while (iVar6 < (int)local_48);
LAB_00028946:
      local_48 = local_48 - 1;
    } while (local_48 != 0);
  }
  if (*piVar11 + 0xffef9eU < 0x1ffdf3d) {
    iVar2 = *piVar11 * -0x80;
    return (int)((ulonglong)
                 ((longlong)
                  (0x40000000 - (int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20)) *
                 (longlong)local_40) >> 0x20) << 2;
  }
LAB_00028996:
  return 0;
}
