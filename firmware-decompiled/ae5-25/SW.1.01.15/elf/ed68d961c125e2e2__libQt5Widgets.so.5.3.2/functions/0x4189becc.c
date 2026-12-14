// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189b9b0、FUN_41876a1c、FUN_4188a94c、QFontMetrics::height、FUN_41876a52，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_4189c0de，按多分支选择处理路径。
// 名称：FUN_4189becc
// 地址：0x4189becc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4189becc(int param_1,int param_2,int *param_3,int *param_4,int *param_5,char param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_c0;
  int local_bc;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int local_58;
  int local_54;
  int iStack_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_5c = 0;
  local_58 = 0;
  FUN_4189b9b0(&local_4c,param_1,param_2,1);
  FUN_41876a1c(&local_3c,&local_5c,&local_4c);
  local_5c = 0;
  local_58 = 0;
  *param_4 = local_3c;
  param_4[1] = local_38;
  param_4[2] = (int)local_34;
  param_4[3] = (int)local_30;
  FUN_4189b9b0(&local_4c,param_1,param_2,0);
  FUN_41876a1c(&local_3c,&local_5c,&local_4c);
  local_5c = 0;
  local_58 = 0;
  *param_5 = local_3c;
  param_5[1] = local_38;
  param_5[2] = (int)local_34;
  param_5[3] = (int)local_30;
  FUN_4189b9b0(&local_4c,param_1,param_2,10);
  FUN_41876a1c(&local_3c,&local_5c,&local_4c);
  uVar9 = *(undefined4 *)(param_2 + 0x5c);
  *param_3 = local_3c;
  param_3[1] = local_38;
  param_3[2] = (int)local_34;
  param_3[3] = (int)local_30;
  iVar1 = FUN_4188a94c(param_3);
  iVar2 = FUN_4188a94c(param_4);
  iVar3 = FUN_4188a94c(param_5);
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                      (*(int **)(param_1 + 0x44),0x44,param_2,uVar9);
    iVar4 = iVar4 + 1;
  }
  if (iVar2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                      (*(int **)(param_1 + 0x44),0x44,param_2,uVar9);
    iVar5 = iVar5 + 1;
  }
  if (iVar1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                      (*(int **)(param_1 + 0x44),0x44,param_2,uVar9);
    iVar6 = iVar6 + 1;
  }
  iVar11 = *(int *)(param_2 + 0x10);
  iVar10 = *(int *)(param_2 + 0x14);
  if (param_5[3] - param_5[1] == -1) {
    if ((iVar2 == 0) || (param_6 == '\0')) {
      iVar8 = QFontMetrics::height();
      param_5[3] = iVar8 + param_5[1] + -1;
      goto LAB_4189c0de;
    }
LAB_4189bfde:
    FUN_41876a52(&local_84,param_4);
    local_c0 = local_80;
    local_84 = local_84 + iVar5 * 2;
  }
  else {
LAB_4189c0de:
    if (iVar2 != 0) goto LAB_4189bfde;
    local_84 = 0;
    local_c0 = 0;
  }
  if (param_6 == '\0') {
    local_bc = (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x14)) + 1;
    iVar8 = (*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10)) + 1;
  }
  else {
    iVar7 = (param_5[3] - param_5[1]) + 1;
    iVar8 = (param_3[3] - param_3[1]) + 1;
    if (iVar8 < iVar7) {
      iVar8 = iVar7;
    }
    local_bc = local_c0;
    if (local_c0 < iVar8) {
      local_bc = iVar8;
    }
    iVar8 = (param_5[2] - *param_5) + 1;
    if (*(uint *)(param_2 + 0x3c) < 2) {
      iVar8 = iVar8 + local_84;
    }
    else if (iVar8 < local_84) {
      iVar8 = local_84;
    }
  }
  iVar7 = 0;
  local_6c = 0;
  iStack_68 = 0;
  local_64 = -1;
  iStack_60 = -1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_3[2] - *param_3) + 1 + iVar6 * 2;
    if (param_6 != '\0') {
      iVar8 = iVar8 + iVar1;
    }
    local_64 = *(int *)(param_2 + 0xc);
    bVar12 = local_64 != 1;
    if (bVar12) {
      local_6c = iVar11;
      iStack_68 = iVar10;
    }
    else {
      local_64 = iVar8 + iVar11;
    }
    if (bVar12) {
      local_64 = iVar1 + iVar11;
    }
    else {
      iVar7 = local_64 - iVar1;
    }
    iStack_60 = local_bc + iVar10 + -1;
    local_64 = local_64 + -1;
    if (!bVar12) {
      local_6c = iVar7;
      iStack_68 = iVar10;
    }
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = -1;
  iStack_50 = -1;
  local_4c = iVar11;
  local_48 = iVar10;
  switch(*(uint *)(param_2 + 0x3c)) {
  case 0:
    iVar2 = (iVar8 - local_84) - iVar1;
    iStack_50 = local_bc + iVar10 + -1;
    iStack_40 = iStack_50;
    if (*(int *)(param_2 + 0xc) != 0) {
      local_4c = iVar2 + iVar11;
      local_54 = local_4c + -1;
      local_44 = local_4c + local_84 + -1;
      local_5c = iVar11;
      local_58 = iVar10;
      goto LAB_4189c154;
    }
    local_4c = iVar1 + iVar11;
    local_5c = local_4c + local_84;
    local_44 = local_5c + -1;
    local_54 = iVar2 + local_5c + -1;
    local_58 = iVar10;
    break;
  case 1:
    iStack_40 = local_bc + iVar10 + -1;
    iStack_50 = iStack_40;
    if (*(int *)(param_2 + 0xc) != 0) {
      local_5c = local_84 + iVar11;
      local_44 = local_5c + -1;
      local_54 = local_5c + ((iVar8 - local_84) - iVar1) + -1;
      local_58 = iVar10;
      goto LAB_4189c154;
    }
    local_4c = (iVar8 - local_84) + iVar11;
    local_54 = local_4c + -1;
    local_5c = iVar1 + iVar11;
    local_44 = local_4c + local_84 + -1;
    goto LAB_4189c224;
  case 2:
    if (iVar2 != 0) {
      local_c0 = local_c0 + iVar5;
    }
    if (param_6 == '\0') {
      local_bc = local_bc - local_c0;
    }
    else {
      local_bc = (param_5[3] - param_5[1]) + 1;
    }
    local_58 = local_c0 + iVar10;
    iStack_50 = local_bc + local_58 + -1;
    iStack_40 = local_58 + -1;
    if (*(int *)(param_2 + 0xc) == 1) {
      iVar8 = iVar8 - iVar1;
    }
    else {
      local_4c = iVar1 + iVar11;
    }
    local_44 = iVar8 + iVar11 + -1;
    local_54 = local_44;
    local_5c = local_4c;
    break;
  case 3:
    if (iVar3 != 0) {
      param_5[3] = iVar4 + param_5[3];
    }
    local_48 = (param_5[3] - param_5[1]) + 1;
    if (param_6 != '\0') {
      local_bc = local_c0 + local_48;
    }
    local_48 = local_48 + iVar10;
    iStack_40 = local_bc + iVar10 + -1;
    if (*(int *)(param_2 + 0xc) == 1) {
      iVar8 = iVar8 - iVar1;
    }
    else {
      local_4c = iVar1 + iVar11;
    }
    local_54 = iVar8 + iVar11 + -1;
    local_44 = local_54;
    local_5c = local_4c;
    iStack_50 = local_48 + -1;
LAB_4189c224:
    local_58 = iVar10;
    goto LAB_4189c154;
  default:
    local_3c = 1;
    local_38 = 0x415;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qcommonstyle.cpp";
    local_30 =
    "void QCommonStylePrivate::viewItemLayout(const QStyleOptionViewItem*, QRect*, QRect*, QRect*, bool) const"
    ;
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"doLayout: decoration position is invalid");
    local_44 = param_4[2];
    iStack_40 = param_4[3];
    local_4c = *param_4;
    local_48 = param_4[1];
    goto LAB_4189c154;
  }
LAB_4189c154:
  if (param_6 == '\0') {
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    FUN_41876a52(&local_3c,param_3);
    QStyle::alignedRect((QStyle *)&local_98,uVar9,0x84,&local_3c,&local_6c);
    *param_3 = local_98;
    param_3[1] = iStack_94;
    param_3[2] = iStack_90;
    param_3[3] = iStack_8c;
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    FUN_41876a52(&local_3c,param_4);
    QStyle::alignedRect((QStyle *)&local_98,uVar9,*(undefined4 *)(param_2 + 0x34),&local_3c,
                        &local_4c);
    *param_4 = local_98;
    param_4[1] = iStack_94;
    param_4[2] = iStack_90;
    param_4[3] = iStack_8c;
    if (*(char *)(param_2 + 0x50) == '\0') {
      uVar9 = *(undefined4 *)(param_2 + 0xc);
      FUN_41876a52(&local_7c,param_5);
      FUN_41876a52(&local_74,&local_5c);
      if (local_74 < local_7c) {
        local_3c = local_74;
      }
      else {
        local_3c = local_7c;
      }
      if (local_70 < local_78) {
        local_38 = local_70;
      }
      else {
        local_38 = local_78;
      }
      QStyle::alignedRect((QStyle *)&local_98,uVar9,*(undefined4 *)(param_2 + 0x30),&local_3c,
                          &local_5c);
      local_5c = local_98;
      local_58 = iStack_94;
      local_54 = iStack_90;
      iStack_50 = iStack_8c;
    }
  }
  else {
    *param_3 = local_6c;
    param_3[1] = iStack_68;
    param_3[2] = local_64;
    param_3[3] = iStack_60;
    *param_4 = local_4c;
    param_4[1] = local_48;
    param_4[2] = local_44;
    param_4[3] = iStack_40;
  }
  *param_5 = local_5c;
  param_5[1] = local_58;
  param_5[2] = local_54;
  param_5[3] = iStack_50;
  return;
}
