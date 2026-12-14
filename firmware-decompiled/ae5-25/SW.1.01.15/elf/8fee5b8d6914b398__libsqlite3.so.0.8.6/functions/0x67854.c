// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000675f0、FUN_0001be14、FUN_00057040、FUN_0001a798、FUN_0006767c，操作全局量 LAB_0006786e、LAB_00067918，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067854
// 地址：0x67854
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00067854(int param_1,char *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_50;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined4 local_30;
  undefined4 local_2c [2];

  if ((param_3 == 0) || (*param_2 != *(char *)(param_1 + 0xe7))) {
    iVar8 = *(int *)(param_4 + 0x40);
  }
  else {
    iVar8 = *(int *)(param_4 + 0x40);
    if (iVar8 - 1U < 4) {
      iVar3 = 0;
      iVar4 = param_4;
      iVar5 = 0;
      do {
        while( true ) {
          if (*(int *)(iVar4 + 0x54) != 0) goto LAB_0006786e;
          if (*(int *)(iVar4 + 0x5c) != 0) break;
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x18;
          if (iVar8 == iVar3) goto LAB_00067918;
        }
        iVar3 = iVar3 + 1;
        if (*(int *)(*(int *)(iVar4 + 0x5c) + 0x24) == 0) goto LAB_0006786e;
        iVar4 = iVar4 + 0x18;
        iVar5 = param_3;
      } while (iVar8 != iVar3);
LAB_00067918:
      if (iVar5 != 0) {
        iVar4 = *(int *)(param_4 + 0x44);
        local_40 = &DAT_000220b5;
        local_50 = 1;
        local_3c = &LAB_0002206c_1;
        if (*(int *)(param_1 + 0x18) <= iVar4) {
          iVar4 = -1;
        }
        iVar5 = param_4;
        do {
          piVar9 = *(int **)(iVar5 + 0x5c);
          if (piVar9 != (int *)0x0) {
            uVar11 = *(undefined4 *)(iVar5 + 0x48);
            uVar12 = *(undefined4 *)(iVar5 + 0x4c);
            iVar8 = piVar9[1];
            puVar6 = local_3c;
            if (*(char *)(param_1 + 0xe7) != '\0') {
              puVar6 = local_40;
            }
            iVar3 = FUN_000675f0(param_1,piVar9,uVar11,uVar12);
            if (iVar3 != 0) {
LAB_000679c8:
              *(undefined4 *)(param_4 + 0x28) = 1;
              return iVar3;
            }
            iVar7 = 0;
            if (iVar8 < 1) {
              iVar3 = *piVar9;
              piVar9[2] = 0;
            }
            else {
              iVar3 = *piVar9;
              piVar10 = (int *)(iVar3 + -4);
              do {
                piVar10 = piVar10 + 1;
                if ((*(int *)(*piVar10 + 0x28) == 0) ||
                   (iVar2 = FUN_0001be14(*piVar10,uVar11,uVar12), iVar2 != 0)) {
                  piVar9[2] = iVar7;
                  bVar1 = iVar7 == 0;
                  iVar7 = 0;
                  if (bVar1) goto LAB_000679da;
                  goto LAB_000679aa;
                }
                iVar7 = iVar7 + 1;
              } while (iVar8 != iVar7);
              piVar9[2] = iVar8;
LAB_000679aa:
              iVar7 = 0;
              do {
                iVar8 = iVar7 * 4;
                iVar7 = iVar7 + 1;
                iVar3 = FUN_00057040(*(undefined1 *)(param_1 + 0xe7),*(undefined4 *)(iVar3 + iVar8))
                ;
                if (iVar3 != 0) goto LAB_000679c8;
                iVar3 = *piVar9;
              } while (iVar7 < piVar9[2]);
            }
LAB_000679da:
            FUN_0001a798(iVar3,iVar7,iVar7,puVar6);
            iVar8 = *(int *)(param_4 + 0x40);
            piVar9[6] = iVar4;
          }
          iVar5 = iVar5 + 0x18;
          bVar1 = iVar8 <= local_50;
          local_50 = local_50 + 1;
          if (bVar1) {
            *(undefined4 *)(param_4 + 0x28) = 1;
            return 0;
          }
        } while( true );
      }
    }
  }
LAB_0006786e:
  iVar4 = 0;
  while (iVar4 < iVar8) {
    iVar3 = iVar4 * 0x18 + param_4;
    iVar5 = iVar4;
    while (piVar9 = (int *)(iVar3 + 0x5c), iVar3 = iVar3 + 0x18, *piVar9 == 0) {
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar8) {
        iVar8 = 0;
        goto LAB_000678aa;
      }
    }
    local_30 = 0;
    local_2c[0] = 0;
    iVar8 = FUN_0006767c(param_1,iVar5 * 0x18 + param_4 + 0x48,*(undefined4 *)(param_4 + 0x44),
                         &local_30,local_2c);
    if (iVar8 != 0) goto LAB_000678aa;
    iVar4 = iVar5 + 1;
    iVar8 = FUN_00028fb0(param_1 + 0xe7,param_4,iVar5,local_2c[0],local_30);
    if (iVar8 != 0) goto LAB_000678aa;
    iVar8 = *(int *)(param_4 + 0x40);
  }
  iVar8 = 0;
LAB_000678aa:
  *(undefined4 *)(param_4 + 0x28) = 0;
  return iVar8;
}
