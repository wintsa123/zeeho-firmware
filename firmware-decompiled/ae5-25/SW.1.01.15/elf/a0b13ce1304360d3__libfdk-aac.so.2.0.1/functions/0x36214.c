// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000340b0、FUN_00032ab8，操作全局量 LAB_0003630c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036214
// 地址：0x36214
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00036214(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  int local_34;

  if (param_5 == 0) {
    local_34 = *(int *)(param_6 + 0xc);
    if (local_34 < 1) {
      return;
    }
    iVar7 = 0;
    iVar9 = param_6;
    do {
      uVar5 = *(uint *)(iVar9 + 0x10);
      bVar14 = 2 < uVar5;
      if (uVar5 != 3) {
        bVar14 = uVar5 != 0;
      }
      if (!bVar14 || (uVar5 == 3 || uVar5 == 1)) {
        iVar2 = *(int *)(param_4 + iVar7 * 4);
        FUN_000340b0(*(int *)(param_2 + iVar7 * 4) + 2000,iVar2,
                     *(undefined4 *)(param_1 + 0x40 + iVar7 * 4),iVar2 + 0xc,
                     *(undefined4 *)(iVar9 + 0x18));
        local_34 = *(int *)(param_6 + 0xc);
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x18;
    } while (iVar7 < local_34);
  }
  else if (*(int *)(param_1 + 0x60) == 1) {
    local_34 = *(int *)(param_6 + 0xc);
    if (local_34 < 1) {
      return;
    }
    iVar9 = 0;
    iVar7 = param_6;
    do {
      uVar5 = *(uint *)(iVar7 + 0x10);
      iVar7 = iVar7 + 0x18;
      bVar14 = 2 < uVar5;
      if (uVar5 != 3) {
        bVar14 = uVar5 != 0;
      }
      if ((!bVar14 || (uVar5 == 3 || uVar5 == 1)) &&
         (iVar3 = *(int *)(param_2 + iVar9 * 4), iVar2 = *(int *)(iVar3 + 0x24),
         iVar2 < *(int *)(iVar3 + 0x7c0))) {
        FUN_00032ab8(param_6,param_1 + 0x40,param_2,param_4,iVar2,*(undefined4 *)(param_1 + 100),1,
                     iVar9);
        local_34 = *(int *)(param_6 + 0xc);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_34);
  }
  else {
    if (*(int *)(param_1 + 0x60) == 0) {
      if (*(int *)(param_3 + 0x8c) <= *(int *)(param_3 + 0x90)) {
        local_34 = *(int *)(param_6 + 0xc);
        if (local_34 < 1) {
          return;
        }
        iVar7 = 0;
        iVar9 = param_6;
        do {
          uVar5 = *(uint *)(iVar9 + 0x10);
          bVar14 = 2 < uVar5;
          if (uVar5 != 3) {
            bVar14 = uVar5 != 0;
          }
          if (!bVar14 || (uVar5 == 3 || uVar5 == 1)) {
            piVar4 = *(int **)(param_2 + iVar7 * 4);
            iVar2 = *(int *)(param_1 + 0x40 + iVar7 * 4);
            iVar2 = ((int)((ulonglong)
                           ((longlong)*(int *)(iVar2 + 0xc) *
                           (longlong)
                           (((*(int *)(iVar9 + 0x18) * 0x1800 - *piVar4) - piVar4[2]) * 0x20000)) >>
                          0x20) << 1) >> (0x11U - *(int *)(iVar2 + 0x10) & 0xff);
            if (iVar2 < piVar4[0x1f0]) {
              FUN_00032ab8(param_6,param_1 + 0x40,param_2,param_4,iVar2,
                           *(undefined4 *)(param_1 + 100),1,iVar7);
              local_34 = *(int *)(param_6 + 0xc);
            }
          }
          iVar7 = iVar7 + 1;
          iVar9 = iVar9 + 0x18;
        } while (iVar7 < local_34);
        goto LAB_0003630c;
      }
      FUN_00032ab8(param_6,param_1 + 0x40,param_2,param_4,*(int *)(param_3 + 0x90),
                   *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_6 + 0xc),0);
    }
    local_34 = *(int *)(param_6 + 0xc);
  }
LAB_0003630c:
  if (0 < local_34) {
    iVar7 = 0;
    do {
      iVar9 = *(int *)(param_6 + 0x18);
      if (0 < iVar9) {
        piVar10 = *(int **)(param_4 + iVar7 * 4);
        piVar4 = piVar10;
        piVar12 = (int *)(*(int *)(param_2 + iVar7 * 4) + 2000);
        do {
          piVar11 = piVar4 + 1;
          piVar4 = (int *)*piVar4;
          iVar2 = *piVar4;
          if (0 < iVar2) {
            iVar13 = piVar4[2];
            iVar3 = piVar4[1];
            iVar8 = 0;
            piVar4 = (int *)(iVar13 * 4 + *piVar12 + 0x1ebc);
            do {
              if (0 < iVar13) {
                piVar6 = piVar4 + -iVar13;
                do {
                  piVar1 = piVar6 + 1;
                  *piVar1 = *piVar1 + piVar6[0x12d];
                  piVar6 = piVar1;
                } while (piVar4 != piVar1);
              }
              iVar8 = iVar8 + iVar3;
              piVar4 = piVar4 + iVar3;
            } while (iVar8 < iVar2);
          }
          piVar4 = piVar11;
          piVar12 = piVar12 + 1;
        } while (piVar11 != piVar10 + iVar9);
      }
      iVar7 = iVar7 + 1;
      param_6 = param_6 + 0x18;
    } while (iVar7 != local_34);
  }
  return;
}
