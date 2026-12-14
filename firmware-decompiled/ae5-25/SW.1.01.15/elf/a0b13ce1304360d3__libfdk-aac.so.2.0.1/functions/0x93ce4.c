// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093b68、FUN_00093b94、FUN_0009353c，操作全局量 LAB_00093d06、LAB_00093e70，根据条件分支处理，包含循环遍历。
// 名称：FUN_00093ce4
// 地址：0x93ce4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00093ce4(undefined1 *param_1,uint *param_2,uint param_3,int param_4,int param_5,int param_6
                 )

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int aiStack_168 [29];
  int iStack_f4;
  int local_f0 [51];

  uVar1 = (undefined1)param_3;
  if (param_5 == 1) {
    uVar12 = 0xc;
LAB_00093d06:
    uVar7 = 0x313b13c0;
    if (param_6 == 0) {
      uVar7 = 0x40000000;
    }
    if ((int)(param_3 * 9) <= param_4 * 4) {
      uVar9 = param_3 << 1;
      piVar4 = aiStack_168 + 1;
      iVar2 = FUN_00093b68(uVar12,param_3,uVar9,0x40000000);
      iVar3 = FUN_00093b68(uVar12,uVar9,param_4,uVar7);
      FUN_00093b94(piVar4,param_3,uVar9,iVar2);
      FUN_0009353c(piVar4,iVar2);
      if (aiStack_168[1] == 0) {
        return true;
      }
      puVar8 = param_1 + iVar2;
      *param_1 = uVar1;
      puVar5 = param_1;
      if (0 < iVar2) {
        while( true ) {
          param_3 = (param_3 & 0xff) + aiStack_168[1];
          puVar5 = puVar5 + 1;
          *puVar5 = (char)param_3;
          if (puVar5 == puVar8) break;
          piVar4 = piVar4 + 1;
          aiStack_168[1] = *piVar4;
        }
      }
      FUN_00093b94(local_f0,uVar9,param_4,iVar3);
      FUN_0009353c(local_f0,iVar3);
      if (local_f0[0] < aiStack_168[iVar2 + 0x40000000]) {
        iVar11 = iVar3 + 0x3fffffff;
        iVar14 = aiStack_168[iVar2 + 0x40000000] - local_f0[0];
        iVar13 = (local_f0[iVar11] - local_f0[0]) / 2;
        if (iVar14 <= iVar13) {
          iVar13 = iVar14;
        }
        local_f0[0] = local_f0[0] + iVar13;
        local_f0[iVar11] = local_f0[iVar11] - iVar13;
        FUN_0009353c(local_f0,iVar3);
      }
      param_1[iVar2] = (char)uVar9;
      if (0 < iVar3) {
        piVar4 = &iStack_f4;
        puVar5 = puVar8 + iVar3;
        do {
          piVar4 = piVar4 + 1;
          uVar9 = (uVar9 & 0xff) + *piVar4;
          puVar8 = puVar8 + 1;
          *puVar8 = (char)uVar9;
        } while (puVar8 != puVar5);
      }
      uVar9 = iVar2 + iVar3;
      *param_2 = uVar9;
      goto LAB_00093e70;
    }
    uVar9 = FUN_00093b68(uVar12,param_3,param_4,0x40000000);
    piVar4 = aiStack_168 + 1;
    FUN_00093b94(piVar4,param_3,param_4,uVar9);
    FUN_0009353c(piVar4,uVar9);
    if (aiStack_168[1] == 0) {
      return true;
    }
    *param_1 = uVar1;
    if (0 < (int)uVar9) {
      puVar5 = param_1 + uVar9;
      while( true ) {
        param_3 = (param_3 & 0xff) + aiStack_168[1];
        param_1 = param_1 + 1;
        *param_1 = (char)param_3;
        if (puVar5 == param_1) break;
        piVar4 = piVar4 + 1;
        aiStack_168[1] = *piVar4;
      }
    }
  }
  else {
    if (param_5 == 2) {
      uVar12 = 10;
      goto LAB_00093d06;
    }
    if (param_5 == 3) {
      uVar12 = 8;
      goto LAB_00093d06;
    }
    if (0 < param_5) {
      uVar12 = 0;
      goto LAB_00093d06;
    }
    if (param_6 == 0) {
      iVar2 = 1;
      uVar10 = (param_4 - param_3) - ((int)(param_4 - param_3) >> 0x1f) & 0xfffffffe;
      uVar9 = uVar10;
    }
    else {
      iVar2 = 2;
      iVar3 = (int)(param_4 - param_3) / 2 + 1;
      uVar9 = iVar3 - (iVar3 >> 0x1f) & 0xfffffffe;
      uVar10 = iVar3 / 2 << 2;
    }
    param_4 = param_4 - (uVar10 + param_3);
    if (0 < (int)uVar9) {
      piVar4 = aiStack_168;
      piVar6 = piVar4 + uVar9;
      do {
        piVar4 = piVar4 + 1;
        *piVar4 = iVar2;
      } while (piVar6 != piVar4);
    }
    if (param_4 < 0) {
      iVar3 = 1;
      iVar2 = 0;
LAB_00093e3a:
      iVar2 = iVar2 - param_4;
      do {
        aiStack_168[iVar2 + param_4 + 1] = aiStack_168[iVar2 + param_4 + 1] - iVar3;
        param_4 = param_4 + iVar3;
      } while (param_4 != 0);
    }
    else if (param_4 != 0) {
      iVar2 = uVar9 - 1;
      iVar3 = -1;
      goto LAB_00093e3a;
    }
    *param_1 = uVar1;
    if (0 < (int)uVar9) {
      piVar4 = aiStack_168;
      puVar5 = param_1 + uVar9;
      do {
        piVar4 = piVar4 + 1;
        param_3 = (param_3 & 0xff) + *piVar4;
        param_1 = param_1 + 1;
        *param_1 = (char)param_3;
      } while (puVar5 != param_1);
    }
  }
  *param_2 = uVar9;
LAB_00093e70:
  return (int)uVar9 < 1;
}
