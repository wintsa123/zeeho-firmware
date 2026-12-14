// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419118b4、FUN_419128fc、FUN_41913442、FUN_4191374c、FUN_4191342a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41912c48
// 地址：0x41912c48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41912c48(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_3c;
  int local_30;
  int local_2c;

  iVar6 = FUN_419118b4();
  if (iVar6 == 4) {
    return;
  }
  param_1 = param_1 + iVar6 * 0x20;
  if (*(char *)(param_1 + 0x30) != '\0') {
    FUN_419128fc();
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  iVar6 = 0;
  local_3c = param_3;
  if (*(int *)(param_1 + 0x28) == 2) {
    local_3c = param_3 - *(int *)(param_1 + 0x1c);
  }
  do {
    iVar1 = FUN_41913442(param_1 + 0x14);
    if (iVar1 <= iVar6) {
      return;
    }
    iVar2 = FUN_4191374c(param_1 + 0x14,iVar6);
    iVar1 = 0;
    iVar9 = -1;
    iVar10 = iVar2 + 0x14;
    for (iVar7 = 0; iVar3 = FUN_4191342a(iVar10), iVar7 < iVar3; iVar7 = iVar7 + 1) {
      puVar4 = (undefined4 *)FUN_4191380c(iVar10,iVar7);
      iVar3 = (**(code **)(*(int *)*puVar4 + 0x34))();
      if (param_2 == iVar3) {
        if (iVar9 < 0) {
          return;
        }
        iVar6 = FUN_4191380c(iVar10,iVar9);
        if (local_3c < (int)puVar4[1]) {
          if (iVar1 < local_3c) {
            iVar1 = local_3c;
          }
        }
        else {
          iVar1 = *(int *)(param_1 + 0x28);
          FUN_41876a52(&local_30,param_1 + 0x18);
          uVar5 = extraout_r1;
          if (iVar1 == 1) {
            iVar3 = local_30;
          }
          else {
            iVar3 = local_2c;
          }
          for (; iVar1 = FUN_4191342a(iVar10,uVar5), iVar7 < iVar1; iVar7 = iVar7 + 1) {
            uVar5 = FUN_41913434(iVar10,iVar7);
            iVar1 = FUN_41911276();
            if (iVar1 == 0) {
              iVar1 = *(int *)(param_1 + 0x28);
              FUN_4191128c(&local_30);
              if (iVar1 == 1) {
                iVar1 = local_30;
              }
              else {
                iVar1 = local_2c;
              }
              iVar3 = iVar3 - iVar1;
              uVar5 = extraout_r1_00;
            }
          }
          iVar1 = local_3c;
          if (iVar3 <= local_3c) {
            iVar1 = iVar3;
          }
        }
        iVar3 = *(int *)(param_1 + 0x28);
        iVar1 = iVar1 - puVar4[1];
        FUN_419112ae(&local_30,iVar6);
        iVar7 = iVar3;
        if (iVar3 == 1) {
          iVar7 = local_30;
        }
        if (iVar3 != 1) {
          iVar7 = local_2c;
        }
        uVar8 = iVar7 - (*(int *)(iVar6 + 8) + iVar1);
        iVar7 = QApplication::startDragDistance();
        if ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < iVar7) {
          iVar1 = iVar1 + uVar8;
        }
        iVar7 = -iVar1;
        FUN_419133b2(puVar4,*(undefined4 *)(iVar2 + 0x10),iVar7);
        if (-1 < iVar1) {
          FUN_419133b2(iVar6,*(undefined4 *)(iVar2 + 0x10),iVar1);
          return;
        }
        do {
          iVar6 = FUN_4191380c(iVar10,iVar9);
          iVar1 = FUN_41911276();
          if (iVar1 == 0) {
            iVar1 = *(int *)(param_1 + 0x28);
            FUN_4191128c(&local_30,iVar6);
            if (iVar1 == 1) {
              iVar1 = local_30;
            }
            else {
              iVar1 = local_2c;
            }
            iVar1 = *(int *)(iVar6 + 8) - iVar1;
            if (iVar1 < iVar7) {
              iVar7 = iVar7 - iVar1;
              FUN_4191336c(iVar6);
            }
            else {
              FUN_419133b2(iVar6,*(undefined4 *)(iVar2 + 0x10),-iVar7);
              iVar7 = 0;
            }
          }
          bVar11 = iVar9 != 0;
          iVar9 = iVar9 + -1;
        } while (bVar11);
        return;
      }
      iVar3 = FUN_41911276(puVar4);
      if (iVar3 == 0) {
        iVar9 = *(int *)(param_1 + 0x28);
        FUN_4191128c(&local_30,puVar4);
        if (iVar9 == 1) {
          iVar9 = local_30;
        }
        else {
          iVar9 = local_2c;
        }
        iVar1 = iVar1 + iVar9;
        iVar9 = iVar7;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
