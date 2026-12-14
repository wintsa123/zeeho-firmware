// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b4b20、FUN_41931958、FUN_41924586、FUN_419353d4、FUN_4192fd84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41932acc
// 地址：0x41932acc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932acc(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_f4;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int iStack_d0;
  int local_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int local_bc [4];
  undefined1 auStack_ac [16];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;

  bVar1 = FUN_418b4b20(param_2 + 4);
  FUN_41931958(&local_dc,param_1,param_2);
  FUN_41924586(auStack_ac,*(undefined4 *)(param_1 + 4));
  iVar2 = *param_2;
  iVar3 = param_2[1];
  local_90 = param_2[6];
  local_9c = iVar2 + local_90;
  local_98 = iVar3 + local_90;
  local_94 = param_2[2] - local_90;
  local_90 = param_2[3] - local_90;
  iVar6 = param_2[5];
  if (param_2[10] == 0) {
    local_f4 = param_2[2] - iVar2;
    local_e4 = local_dc;
    local_e0 = local_d8;
    iVar5 = iVar6;
    iVar3 = iVar2;
    iVar6 = param_2[4];
  }
  else {
    local_f4 = param_2[3] - iVar3;
    local_e4 = local_d8;
    local_e0 = local_dc;
    iVar5 = param_2[4];
  }
  local_f4 = local_f4 + 1;
  if ((bVar1 ^ 1) == 0) {
    iVar7 = iVar5;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x18);
  }
  for (local_cc = param_2[7]; iVar4 = param_2[8], local_cc <= iVar4; local_cc = local_cc + 1) {
    iVar2 = FUN_419353d4(*(undefined4 *)(param_1 + 4));
    if (iVar2 == 0) {
      if ((bVar1 ^ 1) != 0) {
        FUN_4192fd84(local_bc,*(undefined4 *)(param_1 + 4),local_cc);
        FUN_419316f2(&local_d4,*(undefined4 *)(param_1 + 4),auStack_ac,local_bc);
        iVar5 = param_2[6];
        if (param_2[10] == 0) {
          iVar6 = iVar5 + local_d4;
          iVar5 = iVar5 + iStack_d0;
        }
        else {
          iVar6 = iVar5 + iStack_d0;
          iVar5 = iVar5 + local_d4;
        }
      }
      if (((char)param_2[9] != '\0') && (local_f4 <= local_e4 + iVar6)) {
        FUN_419352fc(param_1 + 0x28,&local_e4);
        local_e4 = param_2[6] + iVar3;
        local_e0 = iVar7 + local_e0;
        if ((char)param_2[9] != '\0') {
          local_e0 = param_2[6] + local_e0;
        }
        FUN_419352fc(param_1 + 0x20,&local_e0);
        iVar7 = 0;
        FUN_419352fc(param_1 + 0x24,&local_cc);
      }
      local_bc[0] = *(int *)(*(int *)(param_1 + 0x1c) + 4);
      FUN_419352fc(param_1 + 0x2c,local_bc);
      iVar2 = FUN_419352fc(param_1 + 0x1c,&local_e4);
      if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      local_e4 = local_e4 + iVar6 + param_2[6];
    }
    else {
      iVar2 = FUN_419352fc(param_1 + 0x1c,&local_e4);
    }
  }
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  iVar3 = param_2[0xb];
  *(int *)(param_1 + 0x18) = iVar7;
  if (iVar4 == iVar3) {
    iVar2 = param_2[6];
  }
  iVar6 = local_e0 + iVar7;
  *(int *)(param_1 + 0x30) = local_e4;
  if (iVar4 == iVar3) {
    local_e4 = local_e4 - iVar2;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  if (param_2[10] == 0) {
    if (iVar2 == 1) {
      iVar5 = local_e4;
    }
    else {
      iVar5 = param_2[2];
    }
  }
  else {
    iVar5 = iVar6;
    if (iVar2 == 1) {
      iVar6 = local_e4;
    }
    else {
      iVar6 = param_2[3];
    }
  }
  *(int *)(param_1 + 0xc) = iVar5;
  *(int *)(param_1 + 0x10) = iVar6;
  if (iVar4 == iVar3) {
    FUN_419352fc(param_1 + 0x28,&local_e4);
    local_bc[0] = *(int *)(*(int *)(param_1 + 0x1c) + 4);
    FUN_419352fc(param_1 + 0x2c,(QRect *)local_bc);
    FUN_419352fc(param_1 + 0x1c,&local_e4);
    if ((char)param_2[9] == '\0') {
      local_bc[0] = 0x7fffffff;
    }
    else {
      local_bc[0] = iVar7 + local_e0;
    }
    FUN_419352fc(param_1 + 0x20,(QRect *)local_bc);
  }
  local_cc = local_dc;
  local_c8 = local_d8;
  iStack_c4 = iVar5;
  local_c0 = iVar6;
  QWidgetPrivate::clipRect();
  iVar3 = QRect::intersects((QRect *)local_bc);
  if (iVar3 != 0) {
    QWidget::update(*(QWidget **)(*(int *)(param_1 + 4) + 0x150));
  }
  FUN_418a7cdc(auStack_ac);
  return;
}
