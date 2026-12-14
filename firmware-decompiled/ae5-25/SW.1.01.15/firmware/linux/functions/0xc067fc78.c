// 功能：fib_trie最长前缀匹配查找：遍历tnode比较目的地址bits，记录最佳匹配fib_info与prefixlen/type，返回路由结果（含未找到）。
// 名称：fib_table_lookup
// 地址：0xc067fc78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067fd3c) */

int fib_table_lookup(int param_1,int *param_2,char *param_3,uint param_4)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;

  puVar9 = *(uint **)(param_1 + 0x18);
  uVar11 = param_2[9];
  puVar8 = (uint *)puVar9[2];
  if (puVar8 == (uint *)0x0) {
    return -0xb;
  }
  uVar12 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  uVar11 = 0;
  do {
    uVar6 = *puVar8;
    uVar17 = (uint)(byte)puVar8[1];
    uVar10 = uVar6 ^ uVar12;
    uVar4 = uVar10 >> uVar17;
    if ((uint)(1 << (uint)*(byte *)((int)puVar8 + 5)) <= uVar4) goto LAB_c067fd10;
    if (*(byte *)((int)puVar8 + 5) == 0) goto LAB_c067fd36;
    pbVar1 = (byte *)((int)puVar8 + 6);
    if (uVar17 < *pbVar1) {
      puVar9 = puVar8;
    }
    puVar8 = (uint *)puVar8[uVar4 + 2];
    if (uVar17 < *pbVar1) {
      uVar11 = uVar4;
    }
  } while (puVar8 != (uint *)0x0);
LAB_c067fccc:
  do {
    if (uVar11 == 0) {
      uVar6 = (uint)(byte)puVar9[1];
      uVar4 = *puVar9;
      do {
        if (0x1f < uVar6) {
          return -0xb;
        }
        puVar9 = (uint *)puVar9[-1];
        uVar6 = (uint)(byte)puVar9[1];
        if (uVar6 == 0x20) {
          return -0xb;
        }
        uVar11 = (*puVar9 ^ uVar4) >> uVar6;
        uVar4 = *puVar9;
      } while (uVar11 == 0);
    }
    uVar11 = uVar11 & uVar11 - 1;
    for (puVar8 = puVar9 + uVar11 + 2; puVar8 = (uint *)*puVar8, puVar8 != (uint *)0x0;
        puVar8 = puVar8 + 2) {
      uVar6 = *puVar8;
      uVar10 = uVar12 ^ uVar6;
LAB_c067fd10:
      if ((((-uVar6 | uVar6) & uVar10) != 0) || (*(char *)((int)puVar8 + 6) == (char)puVar8[1]))
      break;
      if (*(char *)((int)puVar8 + 5) == '\0') goto LAB_c067fd36;
    }
  } while( true );
LAB_c067fd36:
  puVar13 = (uint *)puVar8[2];
  if (puVar13 != (uint *)0x0) {
    do {
      bVar16 = *(byte *)((int)puVar13 + 0xf);
      if ((((0x1f < bVar16) || (uVar10 < (uint)(1 << (uint)bVar16))) &&
          (((char)puVar13[3] == '\0' || ((char)param_2[3] == (char)puVar13[3])))) &&
         ((uVar4 = puVar13[2], *(char *)(uVar4 + 0x20) == '\0' &&
          (*(byte *)((int)param_2 + 0xd) <= *(byte *)(uVar4 + 0x22))))) {
        if (-1 < (int)((uint)*(byte *)((int)puVar13 + 0xe) << 0x1f)) {
          *(byte *)((int)puVar13 + 0xe) = *(byte *)((int)puVar13 + 0xe) | 1;
        }
        iVar5 = *(int *)(&DAT_c06fa138 + (uint)*(byte *)((int)puVar13 + 0xd) * 8);
        if (iVar5 < 0) {
          return iVar5;
        }
        if (((*(uint *)(uVar4 + 0x1c) & 1) == 0) && (0 < *(int *)(uVar4 + 0x34))) {
          iVar14 = 0;
          uVar6 = uVar4;
          do {
            iVar15 = *(int *)(*(int *)(uVar6 + 0x44) + 0x1bc);
            if (((*(uint *)(uVar6 + 0x54) & 1) == 0) &&
               (((((iVar15 == 0 || (*(int *)(iVar15 + 0xd8) == 0)) ||
                  ((*(uint *)(uVar6 + 0x54) & 0x10) == 0)) || ((param_4 & 2) != 0)) &&
                ((((*(byte *)((int)param_2 + 0xf) & 4) != 0 || (*param_2 == 0)) ||
                 (*param_2 == *(int *)(uVar6 + 0x5c))))))) {
              if (-1 < (int)(param_4 << 0x1f)) {
                piVar7 = (int *)(uVar4 + 0x18);
                HintPreloadData(piVar7);
                do {
                  ExclusiveAccess(piVar7);
                  bVar3 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar3);
                *piVar7 = *piVar7 + 1;
                bVar16 = *(byte *)((int)puVar13 + 0xf);
              }
              param_3[1] = (char)iVar14;
              *param_3 = ' ' - bVar16;
              param_3[2] = *(char *)((int)puVar13 + 0xd);
              cVar2 = *(char *)(uVar4 + 0x22);
              *(uint **)(param_3 + 0x10) = puVar8 + 2;
              *(uint *)(param_3 + 8) = uVar4;
              param_3[3] = cVar2;
              *(int *)(param_3 + 0xc) = param_1;
              return iVar5;
            }
            iVar14 = iVar14 + 1;
            uVar6 = uVar6 + 0x38;
          } while (*(int *)(uVar4 + 0x34) != iVar14);
        }
      }
      puVar13 = (uint *)*puVar13;
    } while (puVar13 != (uint *)0x0);
  }
  goto LAB_c067fccc;
}
