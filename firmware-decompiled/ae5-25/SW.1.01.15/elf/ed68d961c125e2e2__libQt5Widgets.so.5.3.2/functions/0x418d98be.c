// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4、FUN_418dc284、FUN_418dc276、FUN_418d7166、FUN_418d9a6c，操作全局量 LAB_418d99c8、LAB_418d99da，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418d98be
// 地址：0x418d98be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d98be(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_5c;
  int local_58;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar2 = FUN_418d73f4(param_2);
  if (iVar2 == 0) {
    local_58 = 0xffffff;
    iVar2 = 0;
    iVar11 = 0;
    iVar5 = 0;
    local_5c = 0;
    for (iVar12 = 0; iVar3 = FUN_418dc284(param_2 + 9), iVar12 < iVar3; iVar12 = iVar12 + 1) {
      iVar3 = FUN_418dc276(param_2 + 9,iVar12);
      iVar4 = FUN_418d7166();
      if (iVar4 == 0) {
        uVar8 = *(uint *)(iVar3 + 0x14) & 1;
        FUN_418d9a6c(&local_38,iVar3);
        iVar1 = iStack_34;
        iVar4 = local_38;
        iVar6 = param_2[3];
        FUN_418d8b08(&local_30,iVar3);
        if (iVar6 == 2) {
          iVar6 = local_30;
        }
        else {
          iVar6 = local_2c;
        }
        if (iVar2 < iVar6) {
          iVar2 = iVar6;
        }
        iVar6 = param_2[3];
        FUN_418d9124(&local_30,iVar3);
        if (iVar6 == 2) {
          iVar6 = local_30;
        }
        else {
          iVar6 = local_2c;
        }
        if (iVar6 <= local_58) {
          local_58 = iVar6;
        }
        if (*(char *)(param_2 + 10) == '\0') {
          if (iVar5 == 0) {
            if (uVar8 == 0) goto LAB_418d99c8;
LAB_418d99da:
            iVar5 = *(int *)(iVar3 + 0x10);
          }
          else {
            if (uVar8 != 0) goto LAB_418d99da;
            if ((-1 < *(int *)(iVar5 + 0x14) << 0x1f) && (iVar5 = FUN_418d9180(iVar5), iVar5 == 0))
            {
              iVar11 = iVar11 + *(int *)*param_2;
            }
LAB_418d99c8:
            iVar5 = iVar1;
            if (param_2[3] == 1) {
              iVar5 = iVar4;
            }
          }
          iVar11 = iVar11 + iVar5;
        }
        else {
          if (uVar8 == 0) {
            iVar5 = iVar1;
            if (param_2[3] == 1) {
              iVar5 = iVar4;
            }
          }
          else {
            iVar5 = *(int *)(iVar3 + 0x10);
          }
          if (iVar11 < iVar5) {
            iVar11 = iVar5;
          }
        }
        if (param_2[3] != 2) {
          iVar4 = iVar1;
        }
        if (local_5c < iVar4) {
          local_5c = iVar4;
        }
        iVar5 = iVar3;
      }
    }
    if (local_58 < iVar2) {
      local_58 = iVar2;
    }
    if (iVar2 < local_5c) {
      iVar2 = local_5c;
    }
    local_40 = -1;
    local_3c = -1;
    piVar9 = (int *)param_2[3];
    if (local_58 <= iVar2) {
      iVar2 = local_58;
    }
    if (piVar9 == (int *)0x1) {
      piVar7 = &local_40;
    }
    else {
      piVar7 = &local_3c;
    }
    piVar10 = piVar9;
    if (piVar9 != (int *)0x2) {
      piVar10 = &local_3c;
    }
    *piVar7 = iVar11;
    if (piVar9 == (int *)0x2) {
      piVar10 = &local_40;
    }
    *piVar10 = iVar2;
    if (*(char *)(param_2 + 10) != '\0') {
      FUN_418d8fbe(&local_30,param_2);
      switch(param_2[0xc]) {
      case 0:
      case 1:
      case 4:
      case 5:
        local_3c = local_3c + local_2c;
        if (local_40 < local_30) {
          local_40 = local_30;
        }
        break;
      case 2:
      case 3:
      case 6:
      case 7:
        if (local_3c < local_2c) {
          local_3c = local_2c;
        }
        local_40 = local_40 + local_30;
      }
    }
    *param_1 = local_40;
    param_1[1] = local_3c;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
