// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc、FUN_00011e68、FUN_00011f08，操作全局量 LAB_000120d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011fc4
// 地址：0x11fc4
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_00011fc4(int *param_1,FILE *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iStack_5c;
  int local_58 [13];

  iVar1 = (**(code **)(param_1[1] + 8))(param_1,1,0x100,3);
  param_1[0x21] = 0;
  param_1[0x22] = iVar1;
  iVar1 = getc(param_2);
  if (iVar1 == 0x47) {
    piVar12 = &iStack_5c;
    do {
      iVar1 = getc(param_2);
      piVar12 = piVar12 + 1;
      *piVar12 = iVar1;
      if (iVar1 == -1) {
        puVar11 = (undefined4 *)*param_1;
        puVar11[5] = 0x410;
        (*(code *)*puVar11)(param_1);
      }
    } while (local_58 + 0xb != piVar12);
    if ((local_58[0] != 0x49) || (local_58[1] != 0x46)) {
      puVar11 = (undefined4 *)*param_1;
      puVar11[5] = 0x410;
      (*(code *)*puVar11)(param_1);
    }
    if (-1 < local_58[9] << 0x18) {
      puVar11 = (undefined4 *)*param_1;
      puVar11[5] = 0x410;
      (*(code *)*puVar11)(param_1);
    }
    iVar2 = 2 << (local_58[9] & 7U);
    iVar1 = 0;
    do {
      while( true ) {
        iVar3 = getc(param_2);
        iVar4 = getc(param_2);
        iVar5 = getc(param_2);
        if (iVar5 == -1 || (iVar4 == -1 || iVar3 == -1)) break;
        iVar1 = iVar1 + 1;
        FUN_00011e68(param_1,iVar3,iVar4,iVar5);
        if (iVar2 == iVar1) {
          return;
        }
      }
      puVar11 = (undefined4 *)*param_1;
      iVar1 = iVar1 + 1;
      puVar11[5] = 0x410;
      (*(code *)*puVar11)();
      FUN_00011e68(param_1,iVar3,iVar4,iVar5);
    } while (iVar2 != iVar1);
  }
  else {
    if (iVar1 != 0x50) {
LAB_000120d0:
      puVar11 = (undefined4 *)*param_1;
      puVar11[5] = 0x410;
                    /* WARNING: Could not recover jumptable at 0x000120e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar11)(param_1);
      return;
    }
    iVar1 = getc(param_2);
    iVar2 = FUN_00011f08(param_1,param_2);
    iVar3 = FUN_00011f08(param_1,param_2);
    iVar4 = FUN_00011f08(param_1,param_2);
    if (iVar4 == 0 || (iVar2 == 0 || iVar3 == 0)) {
      puVar11 = (undefined4 *)*param_1;
      puVar11[5] = 0x410;
      (*(code *)*puVar11)(param_1);
    }
    if (iVar4 != 0xff) {
      puVar11 = (undefined4 *)*param_1;
      puVar11[5] = 0x410;
      (*(code *)*puVar11)(param_1);
    }
    if (iVar1 == 0x33) {
      if ((iVar3 != 0) && (iVar1 = 0, iVar2 != 0)) {
        do {
          iVar4 = 0;
          do {
            uVar8 = FUN_00011f08(param_1,param_2);
            iVar4 = iVar4 + 1;
            uVar9 = FUN_00011f08(param_1,param_2);
            uVar10 = FUN_00011f08(param_1,param_2);
            FUN_00011e68(param_1,uVar8,uVar9,uVar10);
          } while (iVar2 != iVar4);
          iVar1 = iVar1 + 1;
        } while (iVar3 != iVar1);
      }
    }
    else {
      if (iVar1 != 0x36) goto LAB_000120d0;
      if ((iVar3 != 0) && (iVar1 = 0, iVar2 != 0)) {
        do {
          iVar4 = 0;
          do {
            while( true ) {
              iVar5 = getc(param_2);
              iVar6 = getc(param_2);
              iVar7 = getc(param_2);
              if (iVar7 != -1 && (iVar6 != -1 && iVar5 != -1)) break;
              puVar11 = (undefined4 *)*param_1;
              iVar4 = iVar4 + 1;
              puVar11[5] = 0x410;
              (*(code *)*puVar11)();
              FUN_00011e68(param_1,iVar5,iVar6,iVar7);
              if (iVar2 == iVar4) goto joined_r0x000121c6;
            }
            iVar4 = iVar4 + 1;
            FUN_00011e68(param_1,iVar5,iVar6);
          } while (iVar2 != iVar4);
joined_r0x000121c6:
          iVar1 = iVar1 + 1;
        } while (iVar3 != iVar1);
      }
    }
  }
  return;
}
