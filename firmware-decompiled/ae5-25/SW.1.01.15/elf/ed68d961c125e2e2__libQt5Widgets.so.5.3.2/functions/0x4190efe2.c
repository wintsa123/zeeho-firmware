// 功能：实现 maskString：处理相关业务逻辑；调用 QWidgetLineControl::maskString、FUN_4186dff2、clearString、FUN_4186e0ca、FUN_418b4aec，操作全局量 DAT_419a2261、LAB_4190f146，根据条件分支处理，包含循环遍历。
// 名称：maskString
// 地址：0x4190efe2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::maskString(unsigned int, QString const&, bool) const */

uint QWidgetLineControl::maskString(uint param_1,QString *param_2,bool param_3)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r2;
  int *in_r3;
  int iVar6;
  uint uVar7;
  int iVar8;
  char in_stack_00000000;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c [2];

  uVar7 = (uint)param_3;
  if (uVar7 < *(uint *)(param_2 + 0x38)) {
    local_34 = &QArrayData::shared_null;
    if (in_stack_00000000 == '\0') {
      local_2c[0] = *(undefined4 *)(param_2 + 8);
      FUN_4186dff2();
    }
    else {
      clearString((uint)local_2c,(uint)param_2);
    }
    iVar8 = 0;
    QString::operator=((QString *)&local_34,(QString *)local_2c);
    FUN_4186e0ca((QString *)local_2c);
    FUN_418b4aec((QString *)&local_30,&DAT_419a2261,0xffffffff);
    while (((int)uVar7 < *(int *)(param_2 + 0x38) && (iVar8 < *(int *)(*in_r3 + 4)))) {
      if (*(char *)(*(int *)(param_2 + 0x6c) + uVar7 * 8 + 2) == '\0') {
        uVar4 = FUN_4190e958(*in_r3,iVar8);
        iVar5 = isValidInput(param_2,uVar4,*(undefined2 *)(*(int *)(param_2 + 0x6c) + uVar7 * 8));
        if (iVar5 == 0) {
          uVar3 = FUN_4190e958(*in_r3,iVar8);
          iVar5 = findInMask((QWidgetLineControl *)param_2,uVar7,1,1,uVar3);
          if (iVar5 == -1) {
            uVar3 = FUN_4190e958(*in_r3,iVar8);
            iVar5 = findInMask((QWidgetLineControl *)param_2,uVar7,1,0,uVar3);
            if (iVar5 != -1) {
              QString::mid((int)local_2c,(int)&local_34);
              QString::append((QString *)&local_30);
              FUN_4186e0ca((QString *)local_2c);
              iVar6 = *(int *)(*(int *)(param_2 + 0x6c) + iVar5 * 8 + 4);
              if (iVar6 == 1) {
                uVar2 = FUN_4190e958(*in_r3,iVar8);
                uVar4 = QChar::toUpper((uint)uVar2);
              }
              else if (iVar6 == 2) {
                uVar2 = FUN_4190e958(*in_r3,iVar8);
                uVar4 = QChar::toLower((uint)uVar2);
              }
              else {
                uVar4 = FUN_4190e958(*in_r3,iVar8);
              }
              FUN_418c7fde((QString *)&local_30,uVar4);
              goto LAB_4190f146;
            }
          }
          else if (((*(int *)(*in_r3 + 4) != 1) || (uVar7 == 0)) ||
                  ((0 < (int)uVar7 &&
                   ((iVar6 = *(int *)(param_2 + 0x6c), *(char *)(iVar6 + uVar7 * 8 + -6) == '\0' ||
                    (sVar1 = FUN_4190e958(*in_r3,iVar8), *(short *)(iVar6 + extraout_r2) != sVar1)))
                   ))) {
            QString::mid((int)local_2c,(int)&local_34);
            QString::append((QString *)&local_30);
            FUN_4186e0ca((QString *)local_2c);
LAB_4190f146:
            uVar7 = iVar5 + 1;
          }
        }
        else {
          iVar5 = *in_r3;
          iVar6 = *(int *)(*(int *)(param_2 + 0x6c) + uVar7 * 8 + 4);
          if (iVar6 == 1) {
            uVar2 = FUN_4190e958(iVar5,iVar8);
            uVar4 = QChar::toUpper((uint)uVar2);
          }
          else if (iVar6 == 2) {
            uVar2 = FUN_4190e958(iVar5,iVar8);
            uVar4 = QChar::toLower((uint)uVar2);
          }
          else {
            uVar4 = FUN_4190e958(iVar5,iVar8);
          }
          FUN_418c7fde((QString *)&local_30,uVar4);
          uVar7 = uVar7 + 1;
        }
        iVar8 = iVar8 + 1;
      }
      else {
        FUN_418c7fde((QString *)&local_30,*(undefined2 *)(*(int *)(param_2 + 0x6c) + uVar7 * 8));
        sVar1 = FUN_4190e958(*in_r3,iVar8);
        iVar5 = uVar7 * 8;
        uVar7 = uVar7 + 1;
        if (*(short *)(*(int *)(param_2 + 0x6c) + iVar5) == sVar1) {
          iVar8 = iVar8 + 1;
        }
      }
    }
    *(undefined4 **)param_1 = local_30;
    local_30 = &QArrayData::shared_null;
    FUN_4186e0ca(&local_30);
    FUN_4186e0ca((QString *)&local_34);
  }
  else {
    FUN_418b4aec(param_1,&DAT_419a2261,0xffffffff);
  }
  return param_1;
}
