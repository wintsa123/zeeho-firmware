// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00036c28，操作全局量 LAB_00030210，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030128
// 地址：0x30128
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_00030128(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar11;
  undefined2 *puVar10;
  short *psVar12;
  short sVar13;
  int local_b8;
  uint auStack_b0 [35];

  uVar7 = *param_2;
  uVar1 = LZCOUNT(uVar7);
  if (uVar1 < 2) {
    if (param_3 < 0) goto LAB_00030210;
    puVar5 = auStack_b0 + 1;
    puVar4 = param_2 + param_3;
    while( true ) {
      puVar5[-1] = (int)uVar7 >> 1;
      *puVar5 = (int)uVar7 >> 1;
      puVar5 = puVar5 + 2;
      if (puVar4 == param_2) break;
      param_2 = param_2 + 1;
      uVar7 = *param_2;
    }
  }
  else if (uVar1 == 2) {
    if (param_3 < 0) goto LAB_00030210;
    puVar5 = auStack_b0 + 1;
    puVar4 = param_2 + param_3;
    while( true ) {
      puVar5[-1] = uVar7;
      *puVar5 = uVar7;
      puVar5 = puVar5 + 2;
      if (param_2 == puVar4) break;
      param_2 = param_2 + 1;
      uVar7 = *param_2;
    }
  }
  else {
    if (param_3 < 0) goto LAB_00030210;
    puVar5 = auStack_b0 + 1;
    puVar4 = param_2 + param_3;
    while( true ) {
      uVar7 = uVar7 << (uVar1 - 2 & 0xff);
      puVar5[-1] = uVar7;
      *puVar5 = uVar7;
      puVar5 = puVar5 + 2;
      if (puVar4 == param_2) break;
      param_2 = param_2 + 1;
      uVar7 = *param_2;
    }
  }
  if (0 < param_3) {
    puVar5 = auStack_b0 + param_3 * 2;
    psVar12 = (short *)(param_1 + -2);
    local_b8 = -0x8000;
    iVar8 = 0;
    do {
      uVar1 = auStack_b0[1];
      iVar9 = iVar8 + 1;
      uVar7 = auStack_b0[iVar8 * 2 + 2];
      if ((int)auStack_b0[1] <= (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) {
        if ((int)uVar7 < 1) {
          *(undefined2 *)(param_1 + iVar8 * 2) = 0x7eb8;
        }
        else {
          *(undefined2 *)(param_1 + iVar8 * 2) = 0x8148;
        }
        if (iVar9 < param_3) {
          puVar10 = (undefined2 *)(param_1 + iVar9 * 2);
          do {
            puVar11 = puVar10 + 1;
            *puVar10 = 0;
            puVar10 = puVar11;
          } while (puVar11 != (undefined2 *)(param_1 + param_3 * 2));
        }
        break;
      }
      iVar3 = (int)auStack_b0[1] >> 0xf;
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      iVar3 = FUN_00036c28(uVar7,iVar3);
      if (iVar3 < -0x7fff) {
        sVar13 = 0x7fff;
      }
      else {
        iVar2 = -iVar3;
        if (-iVar3 < -0x8000) {
          iVar2 = local_b8;
        }
        sVar13 = (short)iVar2;
      }
      psVar12 = psVar12 + 1;
      *psVar12 = sVar13;
      puVar4 = auStack_b0;
      while( true ) {
        puVar6 = puVar4 + 2;
        puVar6[iVar8 * 2] =
             (uint)((uint6)((int6)(int)(uVar1 << 1) * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >>
                   0x10);
        puVar4[1] = (uint)((uint6)((int6)(int)(uVar7 << 1) * (int6)sVar13 +
                                  (int6)(int)uVar1 * 0x10000) >> 0x10);
        if (puVar5 == puVar6) break;
        uVar7 = puVar4[iVar8 * 2 + 4];
        uVar1 = puVar4[3];
        puVar4 = puVar6;
      }
      puVar5 = puVar5 + -2;
      iVar8 = iVar9;
    } while (iVar9 != param_3);
  }
LAB_00030210:
  if ((int)auStack_b0[1] < 1) {
    auStack_b0[1] = 1;
  }
  return auStack_b0[1];
}
