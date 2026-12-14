// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002eb36、LAB_0002ec10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002eaa6
// 地址：0x2eaa6
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002eaa6(uint *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  uint local_220 [129];

  puVar6 = param_1 + 1;
  local_220[0] = *param_1;
  puVar4 = local_220;
  do {
    while( true ) {
      puVar4 = puVar4 + 2;
      puVar11 = (uint *)puVar4[-2];
      puVar3 = puVar4 + -2;
      if (puVar11 == puVar6) {
        puVar11 = (uint *)0x0;
        puVar5 = puVar3;
        goto LAB_0002eb36;
      }
      uVar9 = *(uint *)(param_2 + 0x14);
      uVar7 = puVar11[5];
      bVar14 = uVar9 < uVar7;
      bVar13 = uVar9 != uVar7;
      if (uVar9 <= uVar7) {
        uVar7 = 0;
      }
      if (!bVar14 && bVar13) {
        uVar7 = 1;
      }
      if (bVar14) {
        uVar7 = uVar7 - 1;
      }
      puVar4[-1] = uVar7;
      if (uVar7 != 0xffffffff) break;
      *puVar4 = puVar11[2];
    }
    *puVar4 = puVar11[3] & 0xfffffffe;
  } while (uVar7 != 0);
  puVar4[-1] = 1;
  puVar5 = puVar4;
  while( true ) {
    puVar11 = puVar3;
    if ((uint *)*puVar5 == puVar6) break;
    uVar7 = ((uint *)*puVar5)[2];
    puVar5[1] = 0xffffffff;
    *(uint *)((int)puVar4 + (int)(puVar5 + 2) + (-8 - (int)puVar3)) = uVar7;
    puVar5 = puVar5 + 2;
  }
LAB_0002eb36:
  uVar7 = puVar5[-2];
  if (uVar7 == param_2) {
    puVar4 = *(uint **)(param_2 + 8);
    if (puVar4 != puVar6) {
      puVar4[3] = puVar4[3] & 0xfffffffe;
      if (puVar5 + -2 == local_220) {
        *param_1 = (uint)puVar4;
        return;
      }
      uVar7 = puVar5[-4];
      if ((int)puVar5[-3] < 0) {
        *(uint **)(uVar7 + 8) = puVar4;
        return;
      }
      uVar9 = *(uint *)(uVar7 + 0xc) & 1 | (uint)puVar4;
LAB_0002ec10:
      *(uint *)(uVar7 + 0xc) = uVar9;
      return;
    }
    if (puVar5 + -2 == local_220) {
      *param_1 = (uint)puVar6;
      return;
    }
  }
  else {
    uVar12 = *(uint *)(uVar7 + 0xc);
    uVar9 = *(uint *)(param_2 + 0xc) & 1;
    *puVar11 = uVar7;
    *(uint *)(uVar7 + 0xc) = uVar9 | uVar12 & 0xfffffffe;
    uVar10 = *(undefined4 *)(param_2 + 8);
    puVar5[-2] = param_2;
    *(undefined4 *)(uVar7 + 8) = uVar10;
    *(uint *)(uVar7 + 0xc) = uVar9 | *(uint *)(param_2 + 0xc) & 0xfffffffe;
    *(uint *)(param_2 + 0xc) = uVar12 & 1 | *(uint *)(param_2 + 0xc) & 0xfffffffe;
    if (puVar11 == local_220) {
      *param_1 = local_220[0];
    }
    else {
      uVar7 = puVar11[-2];
      if ((int)puVar11[-1] < 0) {
        *(uint *)(uVar7 + 8) = *puVar11;
      }
      else {
        *(uint *)(uVar7 + 0xc) = *puVar11 | *(uint *)(uVar7 + 0xc) & 1;
      }
    }
  }
  if (*(int *)(puVar5[-2] + 0xc) << 0x1f < 0) {
    *(uint **)(puVar5[-4] + 8) = puVar6;
  }
  else {
    puVar5[-2] = (uint)puVar6;
    puVar6 = puVar5 + -6;
    puVar3 = puVar5 + -4;
    for (puVar4 = puVar3; local_220 <= puVar4; puVar4 = puVar4 + -2) {
      uVar7 = puVar6[2];
      if (-1 < (int)puVar6[3]) {
        uVar9 = *(uint *)((int)puVar5 + (int)puVar4 + (-8 - (int)puVar3));
        uVar8 = *(uint *)(uVar7 + 0xc) & 1;
        iVar2 = *(int *)(uVar7 + 8);
        *(uint *)(uVar7 + 0xc) = uVar9 | uVar8;
        uVar12 = *(uint *)(iVar2 + 0xc);
        if ((uVar12 & 1) == 0) {
          if ((uVar9 & 1) != 0 || uVar8 != 0) {
            iVar1 = *(int *)(iVar2 + 8);
            if (*(int *)(iVar1 + 0xc) << 0x1f < 0) {
              *(uint *)(uVar7 + 0xc) = uVar9 & 0xfffffffe;
              *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
              *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfffffffe;
              uVar9 = *(uint *)(uVar7 + 8);
              *(uint *)(uVar7 + 8) = *(uint *)(uVar9 + 0xc) & 0xfffffffe;
              *(uint *)(uVar9 + 0xc) = uVar7 | *(uint *)(uVar9 + 0xc) & 1;
              goto LAB_0002ede2;
            }
            *(uint *)(iVar2 + 0xc) = uVar12 | 1;
            uVar9 = *(uint *)(uVar7 + 0xc) & 0xfffffffe;
            goto LAB_0002ec10;
          }
          uVar9 = *(uint *)(*(int *)(iVar2 + 8) + 0xc);
          if ((uVar9 & 1) == 0) {
            *(uint *)(iVar2 + 0xc) = uVar12 | 1;
            goto LAB_0002ec2a;
          }
          *(uint *)(*(int *)(iVar2 + 8) + 0xc) = uVar9 & 0xfffffffe;
          uVar9 = *(uint *)(uVar7 + 8);
          *(uint *)(uVar7 + 8) = *(uint *)(uVar9 + 0xc) & 0xfffffffe;
          uVar7 = uVar7 | *(uint *)(uVar9 + 0xc) & 1;
        }
        else {
          uVar12 = uVar12 & 0xfffffffe;
          uVar9 = *(uint *)(*(int *)(uVar12 + 8) + 0xc);
          if ((int)(uVar9 << 0x1f) < 0) {
            *(uint *)(*(int *)(uVar12 + 8) + 0xc) = uVar9 & 0xfffffffe;
            iVar2 = *(int *)(uVar7 + 8);
            *(uint *)(uVar7 + 8) = *(uint *)(iVar2 + 0xc) & 0xfffffffe;
            *(uint *)(iVar2 + 0xc) = uVar7 | *(uint *)(iVar2 + 0xc) & 1;
            uVar12 = *(uint *)(uVar7 + 8);
            *(uint *)(uVar7 + 8) = *(uint *)(uVar12 + 0xc) & 0xfffffffe;
            *(uint *)(uVar12 + 0xc) = uVar7 | *(uint *)(uVar12 + 0xc) & 1;
            uVar7 = *(uint *)(iVar2 + 0xc) & 1;
            *(uint *)(iVar2 + 0xc) = uVar12 | uVar7;
            uVar9 = uVar12 & 0xfffffffe;
            *(uint *)(iVar2 + 0xc) = *(uint *)(uVar9 + 8) | uVar12 & 1 | uVar7;
            *(int *)(uVar9 + 8) = iVar2;
            goto LAB_0002edda;
          }
          *(uint *)(uVar12 + 0xc) = *(uint *)(uVar12 + 0xc) | 1;
          uVar9 = *(uint *)(uVar7 + 8);
          *(uint *)(uVar7 + 8) = *(uint *)(uVar9 + 0xc) & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffe;
        }
        *(uint *)(uVar9 + 0xc) = uVar7;
LAB_0002edda:
        if (puVar4 == local_220) {
          *param_1 = uVar9;
          return;
        }
LAB_0002ede2:
        uVar7 = puVar4[-2];
        if ((int)puVar4[-1] < 0) {
          *(uint *)(uVar7 + 8) = uVar9;
          return;
        }
        *(uint *)(uVar7 + 0xc) = uVar9 | *(uint *)(uVar7 + 0xc) & 1;
        return;
      }
      uVar12 = *(uint *)(uVar7 + 0xc);
      *(undefined4 *)(uVar7 + 8) = *(undefined4 *)((int)puVar5 + (int)puVar4 + (-8 - (int)puVar3));
      uVar9 = uVar12 & 0xfffffffe;
      if ((uVar12 & 1) != 0) {
        if (*(int *)(*(uint *)(uVar9 + 8) + 0xc) << 0x1f < 0) {
          *(uint *)(uVar7 + 0xc) = uVar9;
          uVar8 = *(uint *)(uVar9 + 8);
          *(uint *)(uVar9 + 8) = *(uint *)(uVar8 + 0xc) & 0xfffffffe;
          *(uint *)(uVar8 + 0xc) = uVar9 | *(uint *)(uVar8 + 0xc) & 1;
          uVar12 = *(uint *)(uVar7 + 0xc) & 1;
          *(uint *)(uVar7 + 0xc) = uVar8 | uVar12;
          uVar9 = uVar8 & 0xfffffffe;
          *(uint *)(uVar7 + 0xc) = *(uint *)(uVar9 + 8) | uVar8 & 1 | uVar12;
        }
        else {
          *(uint *)(uVar7 + 0xc) = *(uint *)(uVar9 + 8) | 1;
        }
        *(uint *)(uVar9 + 8) = uVar7;
        goto LAB_0002ede2;
      }
      uVar8 = *(uint *)(*(int *)(uVar9 + 8) + 0xc);
      if ((uVar8 & 1) != 0) {
        *(uint *)(*(int *)(uVar9 + 8) + 0xc) = uVar8 & 0xfffffffe;
        uVar12 = *(uint *)(uVar9 + 8);
        *(uint *)(uVar9 + 8) = *(uint *)(uVar12 + 0xc) & 0xfffffffe;
        *(uint *)(uVar12 + 0xc) = uVar9 | *(uint *)(uVar12 + 0xc) & 1;
        uVar8 = *(uint *)(uVar7 + 0xc) & 1;
        *(uint *)(uVar7 + 0xc) = uVar12 | uVar8;
        uVar9 = uVar12 & 0xfffffffe;
        *(uint *)(uVar7 + 0xc) = *(uint *)(uVar9 + 8) | uVar12 & 1 | uVar8;
        *(uint *)(uVar9 + 8) = uVar7;
        goto LAB_0002edda;
      }
      *(uint *)(uVar7 + 0xc) = uVar12 | 1;
      uVar12 = uVar12 & 0xfffffffe;
      puVar6[2] = uVar12;
      *(uint *)(uVar7 + 0xc) = *(uint *)(uVar12 + 8) | 1;
      *(uint *)(uVar12 + 8) = uVar7;
LAB_0002ec2a:
      puVar6 = puVar6 + -2;
    }
    *param_1 = local_220[0];
  }
  return;
}
