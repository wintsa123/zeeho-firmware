// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e04c，操作全局量 LAB_0002e394、LAB_0002e476，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e30a
// 地址：0x2e30a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e30a(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint local_228 [129];

  puVar8 = param_1 + 1;
  puVar7 = local_228;
  local_228[0] = *param_1;
  do {
    while( true ) {
      puVar7 = puVar7 + 2;
      puVar13 = (uint *)puVar7[-2];
      puVar3 = puVar7 + -2;
      if (puVar13 == puVar8) {
        puVar9 = (uint *)0x0;
        puVar13 = puVar3;
        goto LAB_0002e394;
      }
      uVar1 = FUN_0002e04c(param_2,puVar13);
      puVar7[-1] = uVar1;
      if (-1 < (int)uVar1) break;
      *puVar7 = *puVar13;
    }
    *puVar7 = puVar13[1] & 0xfffffffe;
  } while (uVar1 != 0);
  puVar7[-1] = 1;
  puVar13 = puVar7;
  while( true ) {
    puVar9 = puVar3;
    if ((uint *)*puVar13 == puVar8) break;
    uVar1 = *(uint *)*puVar13;
    puVar13[1] = 0xffffffff;
    *(uint *)((int)puVar7 + (int)(puVar13 + 2) + (-8 - (int)puVar3)) = uVar1;
    puVar13 = puVar13 + 2;
  }
LAB_0002e394:
  puVar6 = (undefined4 *)puVar13[-2];
  if (puVar6 == param_2) {
    puVar7 = (uint *)*param_2;
    if (puVar7 != puVar8) {
      puVar7[1] = puVar7[1] & 0xfffffffe;
      if (puVar13 + -2 == local_228) {
        *param_1 = (uint)puVar7;
        return;
      }
      puVar8 = (uint *)puVar13[-4];
      if ((int)puVar13[-3] < 0) {
        *puVar8 = (uint)puVar7;
        return;
      }
      uVar1 = (uint)puVar7 | puVar8[1] & 1;
LAB_0002e476:
      puVar8[1] = uVar1;
      return;
    }
    if (puVar13 + -2 == local_228) {
      *param_1 = (uint)puVar8;
      return;
    }
  }
  else {
    uVar1 = param_2[1];
    uVar11 = puVar6[1];
    *puVar9 = (uint)puVar6;
    puVar6[1] = uVar1 & 1 | uVar11 & 0xfffffffe;
    uVar2 = *param_2;
    puVar13[-2] = (uint)param_2;
    *puVar6 = uVar2;
    puVar6[1] = uVar1 & 1 | param_2[1] & 0xfffffffe;
    param_2[1] = uVar11 & 1 | param_2[1] & 0xfffffffe;
    if (puVar9 == local_228) {
      *param_1 = local_228[0];
    }
    else {
      puVar7 = (uint *)puVar9[-2];
      if ((int)puVar9[-1] < 0) {
        *puVar7 = *puVar9;
      }
      else {
        puVar7[1] = *puVar9 | puVar7[1] & 1;
      }
    }
  }
  if (*(int *)(puVar13[-2] + 4) << 0x1f < 0) {
    *(uint **)puVar13[-4] = puVar8;
  }
  else {
    puVar13[-2] = (uint)puVar8;
    puVar3 = puVar13 + -6;
    puVar9 = puVar13 + -4;
    for (puVar7 = puVar9; local_228 <= puVar7; puVar7 = puVar7 + -2) {
      puVar8 = (uint *)puVar3[2];
      if (-1 < (int)puVar3[3]) {
        uVar1 = puVar8[1];
        uVar12 = *(uint *)((int)puVar13 + (int)puVar7 + (-8 - (int)puVar9));
        piVar5 = (int *)*puVar8;
        puVar8[1] = uVar12 | uVar1 & 1;
        uVar11 = piVar5[1];
        if ((uVar11 & 1) == 0) {
          if ((uVar12 & 1) != 0 || (uVar1 & 1) != 0) {
            iVar4 = *piVar5;
            if (*(int *)(iVar4 + 4) << 0x1f < 0) {
              puVar8[1] = uVar12 & 0xfffffffe;
              piVar5[1] = piVar5[1] | 1;
              *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
              puVar10 = (uint *)*puVar8;
              *puVar8 = puVar10[1] & 0xfffffffe;
              puVar10[1] = (uint)puVar8 | puVar10[1] & 1;
              goto LAB_0002e640;
            }
            piVar5[1] = uVar11 | 1;
            uVar1 = puVar8[1] & 0xfffffffe;
            goto LAB_0002e476;
          }
          uVar1 = *(uint *)(*piVar5 + 4);
          if ((uVar1 & 1) == 0) {
            piVar5[1] = uVar11 | 1;
            goto LAB_0002e490;
          }
          *(uint *)(*piVar5 + 4) = uVar1 & 0xfffffffe;
          puVar10 = (uint *)*puVar8;
          *puVar8 = puVar10[1] & 0xfffffffe;
          uVar1 = (uint)puVar8 | puVar10[1] & 1;
        }
        else {
          piVar5 = (int *)(uVar11 & 0xfffffffe);
          uVar1 = *(uint *)(*piVar5 + 4);
          if ((int)(uVar1 << 0x1f) < 0) {
            *(uint *)(*piVar5 + 4) = uVar1 & 0xfffffffe;
            uVar12 = *puVar8;
            *puVar8 = *(uint *)(uVar12 + 4) & 0xfffffffe;
            *(uint *)(uVar12 + 4) = (uint)puVar8 | *(uint *)(uVar12 + 4) & 1;
            uVar11 = *puVar8;
            *puVar8 = *(uint *)(uVar11 + 4) & 0xfffffffe;
            *(uint *)(uVar11 + 4) = (uint)puVar8 | *(uint *)(uVar11 + 4) & 1;
            uVar1 = *(uint *)(uVar12 + 4) & 1;
            *(uint *)(uVar12 + 4) = uVar11 | uVar1;
            puVar10 = (uint *)(uVar11 & 0xfffffffe);
            *(uint *)(uVar12 + 4) = *puVar10 | uVar11 & 1 | uVar1;
            *puVar10 = uVar12;
            goto LAB_0002e636;
          }
          piVar5[1] = piVar5[1] | 1;
          puVar10 = (uint *)*puVar8;
          *puVar8 = puVar10[1] & 0xfffffffe;
          uVar1 = (uint)puVar8 & 0xfffffffe;
        }
        puVar10[1] = uVar1;
LAB_0002e636:
        if (puVar7 == local_228) {
          *param_1 = (uint)puVar10;
          return;
        }
LAB_0002e640:
        puVar6 = (undefined4 *)puVar7[-2];
        if ((int)puVar7[-1] < 0) {
          *puVar6 = puVar10;
          return;
        }
        puVar6[1] = (uint)puVar10 | puVar6[1] & 1;
        return;
      }
      uVar1 = puVar8[1];
      puVar10 = (uint *)(uVar1 & 0xfffffffe);
      *puVar8 = *(uint *)((int)puVar13 + (int)puVar7 + (-8 - (int)puVar9));
      if ((uVar1 & 1) != 0) {
        if (*(int *)(*puVar10 + 4) << 0x1f < 0) {
          puVar8[1] = (uint)puVar10;
          uVar1 = *puVar10;
          *puVar10 = *(uint *)(uVar1 + 4) & 0xfffffffe;
          *(uint *)(uVar1 + 4) = (uint)puVar10 | *(uint *)(uVar1 + 4) & 1;
          uVar11 = puVar8[1];
          puVar8[1] = uVar1 | uVar11 & 1;
          puVar10 = (uint *)(uVar1 & 0xfffffffe);
          puVar8[1] = *puVar10 | uVar1 & 1 | uVar11 & 1;
        }
        else {
          puVar8[1] = *puVar10 | 1;
        }
        *puVar10 = (uint)puVar8;
        goto LAB_0002e640;
      }
      uVar11 = *(uint *)(*puVar10 + 4);
      if ((uVar11 & 1) != 0) {
        *(uint *)(*puVar10 + 4) = uVar11 & 0xfffffffe;
        uVar1 = *puVar10;
        *puVar10 = *(uint *)(uVar1 + 4) & 0xfffffffe;
        *(uint *)(uVar1 + 4) = (uint)puVar10 | *(uint *)(uVar1 + 4) & 1;
        uVar11 = puVar8[1];
        puVar8[1] = uVar1 | uVar11 & 1;
        puVar10 = (uint *)(uVar1 & 0xfffffffe);
        puVar8[1] = *puVar10 | uVar1 & 1 | uVar11 & 1;
        *puVar10 = (uint)puVar8;
        goto LAB_0002e636;
      }
      puVar8[1] = uVar1 | 1;
      puVar10 = (uint *)(uVar1 & 0xfffffffe);
      puVar3[2] = (uint)puVar10;
      puVar8[1] = *puVar10 | 1;
      *puVar10 = (uint)puVar8;
LAB_0002e490:
      puVar3 = puVar3 + -2;
    }
    *param_1 = local_228[0];
  }
  return;
}
