// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_00027e2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027dd0
// 地址：0x27dd0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00027dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *local_2c [2];

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_2c);
    if (iVar1 < 0) goto LAB_00027e2c;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_00027e56;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_00027e56;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar1 < 0) goto LAB_00027e2c;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_00027e56:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00027e2c;
      }
      if (local_2c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[0][2],1), iVar1 < 0)))))) goto LAB_00027e2c;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  iVar1 = gcoBUFFER_Commit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c));
  iVar11 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar11 + 4) == 0) {
    iVar7 = *(int *)(iVar11 + 0xc);
    piVar5 = *(int **)(iVar11 + 0x10);
    piVar8 = *(int **)(iVar11 + 0x30);
    iVar13 = 0;
    if (iVar7 != 0) {
      do {
        while( true ) {
          iVar6 = *piVar5;
          uVar10 = piVar5[1];
          uVar3 = piVar5[2];
          iVar12 = piVar8[10];
          iVar4 = piVar8[4];
          if (*piVar8 == *(int *)(piVar8[6] + iVar6 * 4)) break;
          *(int *)(piVar8[6] + iVar6 * 4) = *piVar8;
          iVar9 = piVar8[3];
          *(int *)(iVar12 + iVar6 * 4) = iVar9;
          *(int *)(iVar4 + iVar9 * 0xc) = iVar6;
          iVar4 = iVar4 + iVar9 * 0xc;
          *(uint *)(iVar4 + 4) = uVar10;
          *(uint *)(iVar4 + 8) = uVar3;
          piVar8[3] = piVar8[3] + 1;
LAB_00027eb4:
          iVar13 = iVar13 + 1;
          piVar5 = piVar5 + 3;
          if (iVar7 == iVar13) goto LAB_00027efc;
        }
        iVar4 = iVar4 + *(int *)(iVar12 + iVar6 * 4) * 0xc;
        if (uVar10 != 0) {
          *(uint *)(iVar4 + 4) = uVar10 | *(uint *)(iVar4 + 4);
          *(uint *)(iVar4 + 8) = (uVar3 ^ *(uint *)(iVar4 + 8)) & uVar10 ^ *(uint *)(iVar4 + 8);
          goto LAB_00027eb4;
        }
        iVar13 = iVar13 + 1;
        piVar5 = piVar5 + 3;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(uint *)(iVar4 + 8) = uVar3;
      } while (iVar7 != iVar13);
    }
LAB_00027efc:
    if (*(int *)(iVar11 + 8) != 0) {
      piVar8[2] = *(int *)(iVar11 + 8);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    uVar2 = *(undefined4 *)(iVar11 + 0x38);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  FUN_00026848(uVar2);
  if ((-1 < iVar1) && (iVar11 = *(int *)(param_1 + 0x874), iVar11 != 0)) {
    if (*(int *)(iVar11 + 0x38) == 1) {
      *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iVar11 + 0x50);
      iVar11 = *(int *)(param_1 + 0x874);
    }
    *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar11 + 0x10);
    *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar11 + 0x14);
  }
LAB_00027e2c:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
