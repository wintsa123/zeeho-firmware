// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093ae4，操作全局量 LAB_00093c06、LAB_00093c4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00093b04
// 地址：0x93b04
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093b04(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int local_b7c;
  uint local_b78;
  int *local_b74;
  int local_b70;
  uint local_b6c;
  int local_b68;
  int local_b64;
  uint local_b60;
  uint local_b5c;
  uint local_b4c [100];
  uint local_9bc [100];
  uint auStack_82c [256];
  uint local_42c [258];

  iVar4 = 0;
  iVar12 = *(int *)(param_1 + 0x10);
  uVar7 = *(uint *)(param_1 + 0x34);
  iVar1 = *(int *)(param_1 + 8);
  iVar15 = *(int *)(param_1 + 0xc);
  puVar2 = local_42c;
  do {
    *puVar2 = 0;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0x101);
  for (iVar4 = 0; iVar4 < (int)uVar7; iVar4 = iVar4 + 1) {
    local_42c[*(byte *)(iVar15 + iVar4)] = local_42c[*(byte *)(iVar15 + iVar4)] + 1;
  }
  iVar4 = 0;
  puVar2 = auStack_82c;
  puVar10 = local_42c;
  do {
    iVar4 = iVar4 + 1;
    *puVar2 = *puVar10;
    puVar2 = puVar2 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar4 != 0x100);
  puVar2 = local_42c;
  iVar4 = 1;
  do {
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + 1;
    local_42c[0] = local_42c[0] + *puVar2;
    *puVar2 = local_42c[0];
  } while (iVar4 != 0x101);
  for (iVar4 = 0; iVar4 < (int)uVar7; iVar4 = iVar4 + 1) {
    uVar5 = local_42c[*(byte *)(iVar15 + iVar4)] - 1;
    local_42c[*(byte *)(iVar15 + iVar4)] = uVar5;
    *(int *)(iVar1 + uVar5 * 4) = iVar4;
  }
  iVar4 = 0;
  do {
    *(undefined4 *)(iVar12 + iVar4 * 4) = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 < (int)((uVar7 >> 5) + 2));
  iVar4 = 0;
  puVar2 = local_42c;
  do {
    iVar4 = iVar4 + 1;
    iVar3 = (int)*puVar2 >> 5;
    *(uint *)(iVar12 + iVar3 * 4) = 1 << (*puVar2 & 0x1f) | *(uint *)(iVar12 + iVar3 * 4);
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0x100);
  uVar5 = uVar7;
  do {
    *(uint *)(iVar12 + ((int)uVar5 >> 5) * 4) =
         *(uint *)(iVar12 + ((int)uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
    uVar8 = uVar5 + 1;
    uVar5 = uVar5 + 2;
    iVar4 = (int)uVar8 >> 5;
    *(uint *)(iVar12 + iVar4 * 4) = *(uint *)(iVar12 + iVar4 * 4) & ~(1 << (uVar8 & 0x1f));
  } while (uVar7 + 0x40 != uVar5);
  local_b64 = 1;
  do {
    uVar5 = 0;
    uVar8 = 0;
    while ((int)uVar8 < (int)uVar7) {
      iVar4 = uVar8 * 4;
      if ((1 << (uVar8 & 0x1f) & *(uint *)(iVar12 + ((int)uVar8 >> 5) * 4)) != 0) {
        uVar5 = uVar8;
      }
      uVar8 = uVar8 + 1;
      iVar4 = *(int *)(iVar1 + iVar4) - local_b64;
      if (iVar4 < 0) {
        iVar4 = iVar4 + uVar7;
      }
      *(uint *)(iVar15 + iVar4 * 4) = uVar5;
    }
    local_b7c = 0;
    local_b60 = 0xffffffff;
    uVar5 = local_b60;
LAB_00093c06:
    local_b60 = uVar5;
    do {
      local_b60 = local_b60 + 1;
      if ((1 << (local_b60 & 0x1f) & *(uint *)(iVar12 + ((int)local_b60 >> 5) * 4)) == 0)
      goto LAB_00093c4c;
    } while ((local_b60 & 0x1f) != 0);
    while (*(int *)(iVar12 + ((int)local_b60 >> 5) * 4) == -1) {
      local_b60 = local_b60 + 0x20;
    }
    for (; (1 << (local_b60 & 0x1f) & *(uint *)(iVar12 + ((int)local_b60 >> 5) * 4)) != 0;
        local_b60 = local_b60 + 1) {
    }
LAB_00093c4c:
    local_b78 = local_b60 - 1;
    if ((int)local_b78 < (int)uVar7) {
      for (uVar8 = local_b60; (1 << (uVar8 & 0x1f) & *(uint *)(iVar12 + ((int)uVar8 >> 5) * 4)) == 0
          ; uVar8 = uVar8 + 1) {
        if ((uVar8 & 0x1f) == 0) goto LAB_00093c76;
      }
      goto LAB_00093c98;
    }
LAB_00093f6e:
    local_b64 = local_b64 << 1;
    if ((int)uVar7 < local_b64) {
      local_b7c = 0;
      iVar4 = local_b7c;
      goto LAB_00093fa8;
    }
    iVar4 = local_b7c;
    if (local_b7c == 0) {
LAB_00093fa8:
      for (; local_b7c < (int)uVar7; local_b7c = local_b7c + 1) {
        for (; auStack_82c[iVar4] == 0; iVar4 = iVar4 + 1) {
        }
        auStack_82c[iVar4] = auStack_82c[iVar4] - 1;
        *(char *)(iVar15 + *(int *)(iVar1 + local_b7c * 4)) = (char)iVar4;
      }
      return;
    }
  } while( true );
LAB_00093c76:
  while (*(int *)(iVar12 + ((int)uVar8 >> 5) * 4) == 0) {
    uVar8 = uVar8 + 0x20;
  }
  for (; (1 << (uVar8 & 0x1f) & *(uint *)(iVar12 + ((int)uVar8 >> 5) * 4)) == 0; uVar8 = uVar8 + 1)
  {
  }
LAB_00093c98:
  uVar5 = uVar8 - 1;
  if ((int)uVar7 <= (int)uVar5) goto LAB_00093f6e;
  if ((int)local_b60 < (int)uVar8) {
    local_9bc[0] = uVar5;
    local_b4c[0] = local_b78;
    local_b5c = 0;
    local_b68 = 1;
    do {
      local_b70 = local_b68 + -1;
      uVar16 = local_b4c[local_b70];
      uVar11 = local_9bc[local_b70];
      if ((int)(uVar11 - uVar16) < 10) {
        if (uVar16 != uVar11) {
          if (3 < (int)(uVar11 - uVar16)) {
            local_b74 = (int *)(iVar1 + (uVar11 + 0x3ffffffd) * 4);
            for (iVar4 = uVar11 - 4; (int)uVar16 <= iVar4; iVar4 = iVar4 + -1) {
              local_b74 = local_b74 + -1;
              iVar17 = *local_b74;
              uVar9 = *(uint *)(iVar15 + iVar17 * 4);
              piVar13 = local_b74;
              iVar3 = iVar4;
              while (iVar3 = iVar3 + 4, iVar3 <= (int)uVar11) {
                iVar19 = piVar13[4];
                if (uVar9 <= *(uint *)(iVar15 + iVar19 * 4)) break;
                *piVar13 = iVar19;
                piVar13 = piVar13 + 4;
              }
              *piVar13 = iVar17;
            }
          }
          piVar13 = (int *)(iVar1 + uVar11 * 4);
          uVar9 = uVar11;
          while (uVar9 = uVar9 - 1, (int)uVar16 <= (int)uVar9) {
            piVar13 = piVar13 + -1;
            iVar4 = *piVar13;
            uVar18 = *(uint *)(iVar15 + iVar4 * 4);
            piVar6 = piVar13;
            uVar14 = uVar9;
            while ((uVar14 = uVar14 + 1, (int)uVar14 <= (int)uVar11 &&
                   (*(uint *)(iVar15 + piVar6[1] * 4) < uVar18))) {
              *piVar6 = piVar6[1];
              piVar6 = piVar6 + 1;
            }
            *piVar6 = iVar4;
          }
        }
LAB_00093cee:
        if (local_b70 == 0) goto LAB_00093f28;
      }
      else {
        local_b5c = local_b5c * 0x1dc5 + 1 & 0x7fff;
        if (local_b5c % 3 == 0) {
          iVar4 = *(int *)(iVar1 + uVar16 * 4);
        }
        else if (local_b5c % 3 == 1) {
          iVar4 = *(int *)(iVar1 + ((int)(uVar16 + uVar11) >> 1) * 4);
        }
        else {
          iVar4 = *(int *)(iVar1 + uVar11 * 4);
        }
        iVar4 = *(int *)(iVar15 + iVar4 * 4);
        piVar13 = (int *)(iVar1 + uVar16 * 4);
        uVar9 = uVar16;
        uVar14 = uVar11;
        local_b74 = (int *)uVar16;
        local_b6c = uVar11;
LAB_00093e20:
        if ((int)uVar9 <= (int)uVar14) {
          iVar3 = *piVar13;
          iVar17 = *(int *)(iVar15 + iVar3 * 4);
          if (iVar17 == iVar4) {
            *piVar13 = *(int *)(iVar1 + (int)local_b74 * 4);
            *(int *)(iVar1 + (int)local_b74 * 4) = iVar3;
            local_b74 = (int *)((int)local_b74 + 1);
          }
          else if (0 < iVar17 - iVar4) {
            piVar6 = (int *)(iVar1 + uVar14 * 4);
            do {
              uVar14 = uVar14 - 1;
              iVar17 = *piVar6;
              iVar3 = *(int *)(iVar15 + iVar17 * 4);
              if (iVar3 == iVar4) {
                *piVar6 = *(int *)(iVar1 + local_b6c * 4);
                *(int *)(iVar1 + local_b6c * 4) = iVar17;
                local_b6c = local_b6c - 1;
              }
              else if (iVar3 - iVar4 < 0) goto code_r0x00093f04;
              piVar6 = piVar6 + -1;
              if ((int)uVar14 < (int)uVar9) goto LAB_00093e8e;
            } while( true );
          }
          goto LAB_00093e44;
        }
LAB_00093e8e:
        if ((int)local_b6c < (int)local_b74) goto LAB_00093cee;
        iVar4 = (int)local_b74 - uVar16;
        if ((int)(uVar9 - (int)local_b74) <= (int)((int)local_b74 - uVar16)) {
          iVar4 = uVar9 - (int)local_b74;
        }
        FUN_00093ae4(iVar1,uVar16,uVar9 - iVar4);
        iVar3 = local_b6c - uVar14;
        iVar4 = uVar11 - local_b6c;
        if (iVar3 <= (int)(uVar11 - local_b6c)) {
          iVar4 = iVar3;
        }
        FUN_00093ae4(iVar1,uVar9,(uVar11 - iVar4) + 1);
        uVar14 = (uVar11 - iVar3) + 1;
        uVar9 = ((uVar9 + uVar16) - (int)local_b74) - 1;
        if ((int)(uVar11 - uVar14) < (int)(uVar9 - uVar16)) {
          local_9bc[local_b70] = uVar9;
          local_b4c[local_b68] = uVar14;
          local_9bc[local_b68] = uVar11;
        }
        else {
          local_b4c[local_b70] = uVar14;
          local_b4c[local_b68] = uVar16;
          local_9bc[local_b68] = uVar9;
        }
        local_b70 = local_b68 + 1;
      }
      local_b68 = local_b70;
    } while( true );
  }
  goto LAB_00093c06;
code_r0x00093f04:
  iVar3 = *piVar13;
  *piVar13 = iVar17;
  *piVar6 = iVar3;
LAB_00093e44:
  uVar9 = uVar9 + 1;
  piVar13 = piVar13 + 1;
  goto LAB_00093e20;
LAB_00093f28:
  iVar4 = -1;
  for (; local_b78 != uVar8; local_b78 = local_b78 + 1) {
    iVar3 = *(int *)(iVar15 + *(int *)(iVar1 + local_b78 * 4) * 4);
    if (iVar4 != iVar3) {
      *(uint *)(iVar12 + ((int)local_b78 >> 5) * 4) =
           *(uint *)(iVar12 + ((int)local_b78 >> 5) * 4) | 1 << (local_b78 & 0x1f);
    }
    iVar4 = iVar3;
  }
  local_b7c = local_b7c + (local_b78 - local_b60) + 1;
  goto LAB_00093c06;
}
