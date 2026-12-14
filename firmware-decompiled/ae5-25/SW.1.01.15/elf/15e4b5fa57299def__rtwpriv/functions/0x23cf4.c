// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003ef20、DAT_0003ef2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023cf4
// 地址：0x23cf4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00023cf4(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint unaff_r7;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint local_218 [129];

  puVar1 = (uint *)(param_1 + 8);
  iVar13 = (((param_2 & DAT_0003ef20) >> 0xc) - DAT_0003ef2c) * 0xc + (param_2 & ~DAT_0003ef20);
  puVar2 = (uint *)(iVar13 + 0x18);
  puVar7 = (uint *)(param_1 + 0xc);
  local_218[0] = *puVar1;
  puVar9 = local_218;
  do {
    while( true ) {
      puVar9 = puVar9 + 2;
      puVar8 = (uint *)puVar9[-2];
      puVar5 = puVar9 + -2;
      if (puVar8 == puVar7) {
        puVar3 = (uint *)0x0;
        puVar8 = puVar5;
        goto LAB_00022f10;
      }
      if (puVar2 <= puVar8) {
        unaff_r7 = 0;
      }
      if (puVar2 >= puVar8 && puVar2 != puVar8) {
        unaff_r7 = 1;
      }
      if (puVar2 < puVar8) {
        unaff_r7 = unaff_r7 - 1;
      }
      puVar9[-1] = unaff_r7;
      if (unaff_r7 != 0xffffffff) break;
      *puVar9 = *puVar8;
    }
    *puVar9 = puVar8[1] & 0xfffffffe;
  } while (unaff_r7 != 0);
  puVar9[-1] = 1;
  puVar8 = puVar9;
  while( true ) {
    puVar3 = puVar5;
    if ((uint *)*puVar8 == puVar7) break;
    puVar8[1] = 0xffffffff;
    *(uint *)((int)puVar9 + (int)(puVar8 + 2) + (-8 - (int)puVar5)) = *(uint *)*puVar8;
    puVar8 = puVar8 + 2;
  }
LAB_00022f10:
  puVar9 = (uint *)puVar8[-2];
  if (puVar9 == puVar2) {
    puVar2 = (uint *)*puVar2;
    if (puVar2 != puVar7) {
      puVar2[1] = puVar2[1] & 0xfffffffe;
      if (puVar8 + -2 == local_218) {
LAB_00022fd8:
        *puVar1 = (uint)puVar2;
        return;
      }
      uVar12 = puVar8[-3];
      puVar4 = (undefined4 *)puVar8[-4];
LAB_0002308e:
      if ((int)uVar12 < 0) {
        *puVar4 = puVar2;
        return;
      }
      puVar4[1] = (uint)puVar2 | puVar4[1] & 1;
      return;
    }
    if (puVar8 + -2 == local_218) {
      *puVar1 = (uint)puVar7;
      return;
    }
  }
  else {
    uVar12 = puVar9[1];
    puVar9[1] = *(uint *)(iVar13 + 0x1c) & 1 | uVar12 & 0xfffffffe;
    *(uint *)puVar8[-2] = *puVar2;
    *(uint *)(puVar8[-2] + 4) =
         *(uint *)(puVar8[-2] + 4) & 1 | *(uint *)(iVar13 + 0x1c) & 0xfffffffe;
    *(uint *)(iVar13 + 0x1c) = uVar12 & 1 | *(uint *)(iVar13 + 0x1c) & 0xfffffffe;
    *puVar3 = puVar8[-2];
    puVar8[-2] = (uint)puVar2;
    if (puVar3 == local_218) {
      *puVar1 = local_218[0];
    }
    else {
      puVar2 = (uint *)puVar3[-2];
      if ((int)puVar3[-1] < 0) {
        *puVar2 = *puVar3;
      }
      else {
        puVar2[1] = *puVar3 | puVar2[1] & 1;
      }
    }
  }
  if (*(int *)(puVar8[-2] + 4) << 0x1f < 0) {
    *(uint **)puVar8[-4] = puVar7;
  }
  else {
    puVar8[-2] = (uint)puVar7;
    puVar2 = puVar8 + -6;
    puVar7 = puVar8 + -4;
    for (puVar9 = puVar7; local_218 <= puVar9; puVar9 = puVar9 + -2) {
      puVar4 = (undefined4 *)puVar2[2];
      if (-1 < (int)puVar2[3]) {
        puVar4[1] = puVar4[1] & 1 | *(uint *)((int)puVar8 + (int)puVar9 + (-8 - (int)puVar7));
        puVar4 = (undefined4 *)puVar2[2];
        piVar6 = (int *)*puVar4;
        uVar12 = piVar6[1];
        if ((uVar12 & 1) == 0) {
          if ((puVar4[1] & 1) != 0) {
            iVar13 = *piVar6;
            if (-1 < *(int *)(iVar13 + 4) << 0x1f) {
              piVar6[1] = uVar12 | 1;
              puVar4 = (undefined4 *)*puVar9;
              uVar12 = puVar4[1] & 0xfffffffe;
              goto LAB_000231f4;
            }
            puVar4[1] = puVar4[1] & 0xfffffffe;
            piVar6[1] = piVar6[1] | 1;
            *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 0xfffffffe;
            puVar5 = *(uint **)*puVar9;
            *(uint *)*puVar9 = puVar5[1] & 0xfffffffe;
            puVar5[1] = *puVar9 | puVar5[1] & 1;
            goto LAB_000231ca;
          }
          uVar10 = *(uint *)(*piVar6 + 4);
          if ((uVar10 & 1) == 0) {
            piVar6[1] = uVar12 | 1;
            goto LAB_00023002;
          }
          *(uint *)(*piVar6 + 4) = uVar10 & 0xfffffffe;
          puVar2 = *(uint **)*puVar9;
          *(uint *)*puVar9 = puVar2[1] & 0xfffffffe;
          uVar12 = *puVar9 | puVar2[1] & 1;
        }
        else {
          piVar6 = (int *)(uVar12 & 0xfffffffe);
          uVar12 = *(uint *)(*piVar6 + 4);
          if ((int)(uVar12 << 0x1f) < 0) {
            *(uint *)(*piVar6 + 4) = uVar12 & 0xfffffffe;
            uVar11 = *(uint *)*puVar9;
            *(uint *)*puVar9 = *(uint *)(uVar11 + 4) & 0xfffffffe;
            *(uint *)(uVar11 + 4) = *puVar9 | *(uint *)(uVar11 + 4) & 1;
            uVar12 = *(uint *)*puVar9;
            *(uint *)*puVar9 = *(uint *)(uVar12 + 4) & 0xfffffffe;
            *(uint *)(uVar12 + 4) = *puVar9 | *(uint *)(uVar12 + 4) & 1;
            uVar10 = *(uint *)(uVar11 + 4) & 1;
            *(uint *)(uVar11 + 4) = uVar12 | uVar10;
            puVar2 = (uint *)(uVar12 & 0xfffffffe);
            *(uint *)(uVar11 + 4) = *puVar2 | uVar12 & 1 | uVar10;
            goto LAB_0002307e;
          }
          piVar6[1] = piVar6[1] | 1;
          puVar2 = *(uint **)*puVar9;
          *(uint *)*puVar9 = puVar2[1] & 0xfffffffe;
          uVar12 = *puVar9 & 0xfffffffe;
        }
        puVar2[1] = uVar12;
LAB_00023080:
        if (puVar9 == local_218) goto LAB_00022fd8;
        uVar12 = puVar9[-1];
        puVar4 = (undefined4 *)puVar9[-2];
        goto LAB_0002308e;
      }
      *puVar4 = *(undefined4 *)((int)puVar8 + (int)puVar9 + (-8 - (int)puVar7));
      uVar12 = puVar2[2];
      uVar10 = *(uint *)(uVar12 + 4);
      puVar5 = (uint *)(uVar10 & 0xfffffffe);
      if ((uVar10 & 1) != 0) {
        if (*(int *)(*puVar5 + 4) << 0x1f < 0) {
          *(uint **)(uVar12 + 4) = puVar5;
          uVar12 = *puVar5;
          *puVar5 = *(uint *)(uVar12 + 4) & 0xfffffffe;
          *(uint *)(uVar12 + 4) = (uint)puVar5 | *(uint *)(uVar12 + 4) & 1;
          *(uint *)(*puVar9 + 4) = uVar12 | *(uint *)(*puVar9 + 4) & 1;
          uVar12 = *(uint *)(*puVar9 + 4);
          puVar5 = (uint *)(uVar12 & 0xfffffffe);
          *(uint *)(*puVar9 + 4) = *puVar5 | uVar12 & 1;
        }
        else {
          *(uint *)(uVar12 + 4) = *puVar5 | 1;
        }
        *puVar5 = *puVar9;
LAB_000231ca:
        puVar4 = (undefined4 *)puVar9[-2];
        if ((int)puVar9[-1] < 0) {
          *puVar4 = puVar5;
          return;
        }
        uVar12 = (uint)puVar5 | puVar4[1] & 1;
LAB_000231f4:
        puVar4[1] = uVar12;
        return;
      }
      uVar11 = *(uint *)(*puVar5 + 4);
      if ((uVar11 & 1) != 0) {
        *(uint *)(*puVar5 + 4) = uVar11 & 0xfffffffe;
        uVar12 = *puVar5;
        *puVar5 = *(uint *)(uVar12 + 4) & 0xfffffffe;
        *(uint *)(uVar12 + 4) = (uint)puVar5 | *(uint *)(uVar12 + 4) & 1;
        *(uint *)(*puVar9 + 4) = uVar12 | *(uint *)(*puVar9 + 4) & 1;
        uVar12 = *(uint *)(*puVar9 + 4);
        puVar2 = (uint *)(uVar12 & 0xfffffffe);
        *(uint *)(*puVar9 + 4) = *puVar2 | uVar12 & 1;
        uVar11 = *puVar9;
LAB_0002307e:
        *puVar2 = uVar11;
        goto LAB_00023080;
      }
      *(uint *)(uVar12 + 4) = uVar10 | 1;
      uVar12 = *(uint *)(puVar2[2] + 4);
      puVar5 = (uint *)(uVar12 & 0xfffffffe);
      *(uint *)(puVar2[2] + 4) = *puVar5 | uVar12 & 1;
      *puVar5 = puVar2[2];
      puVar2[2] = (uint)puVar5;
LAB_00023002:
      puVar2 = puVar2 + -2;
    }
    *puVar1 = local_218[0];
  }
  return;
}
