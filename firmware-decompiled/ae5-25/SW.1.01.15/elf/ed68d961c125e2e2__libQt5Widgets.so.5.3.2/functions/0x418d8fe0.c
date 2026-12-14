// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4、FUN_418dc284、FUN_418dc276、FUN_418d7166、FUN_418d9124，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d8fe0
// 地址：0x418d8fe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d8fe0(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar3 = FUN_418d73f4(param_2);
  iVar11 = 0xffffff;
  if (iVar3 == 0) {
    bVar1 = true;
    if (*(char *)(param_2 + 10) == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = 0xffffff;
    }
    iVar12 = 0;
    for (iVar13 = 0; iVar4 = FUN_418dc284(param_2 + 9), iVar13 < iVar4; iVar13 = iVar13 + 1) {
      uVar5 = FUN_418dc276(param_2 + 9,iVar13);
      iVar4 = FUN_418d7166();
      if (iVar4 == 0) {
        FUN_418d9124(&local_38);
        iVar2 = iStack_34;
        iVar4 = local_38;
        iVar7 = param_2[3];
        FUN_418d8b08(&local_30,uVar5);
        if (iVar7 == 2) {
          iVar7 = local_30;
        }
        else {
          iVar7 = local_2c;
        }
        if (iVar12 < iVar7) {
          iVar12 = iVar7;
        }
        iVar7 = param_2[3];
        if (*(char *)(param_2 + 10) == '\0') {
          if (!bVar1) {
            iVar3 = iVar3 + *(int *)*param_2;
          }
          if (iVar7 == 1) {
            iVar6 = iVar4;
          }
          else {
            iVar6 = iVar2;
          }
          iVar3 = iVar3 + iVar6;
        }
        else {
          if (iVar7 == 1) {
            iVar6 = iVar4;
          }
          else {
            iVar6 = iVar2;
          }
          if (iVar6 <= iVar3) {
            iVar3 = iVar6;
          }
        }
        if (iVar7 != 2) {
          iVar4 = iVar2;
        }
        if (iVar4 <= iVar11) {
          iVar11 = iVar4;
        }
        if (0xfffffe < iVar3) {
          iVar3 = 0xffffff;
        }
        bVar1 = false;
      }
    }
    local_40 = -1;
    local_3c = -1;
    piVar9 = (int *)param_2[3];
    if (iVar11 < iVar12) {
      iVar11 = iVar12;
    }
    if (piVar9 == (int *)0x1) {
      piVar8 = &local_40;
    }
    else {
      piVar8 = &local_3c;
    }
    piVar10 = piVar9;
    if (piVar9 != (int *)0x2) {
      piVar10 = &local_3c;
    }
    *piVar8 = iVar3;
    if (piVar9 == (int *)0x2) {
      piVar10 = &local_40;
    }
    *piVar10 = iVar11;
    FUN_418d8fbe(&local_30,param_2);
    iVar11 = FUN_418b4b0e(&local_30);
    if (iVar11 == 0) {
      iVar11 = param_2[0xc];
      if (iVar11 < 2) {
        if (-1 < iVar11) {
          local_3c = local_3c + local_2c;
        }
      }
      else if (iVar11 - 2U < 2) {
        local_40 = local_40 + local_30;
      }
    }
    *param_1 = local_40;
    param_1[1] = local_3c;
  }
  else {
    *param_1 = 0xffffff;
    param_1[1] = 0xffffff;
  }
  return param_1;
}
