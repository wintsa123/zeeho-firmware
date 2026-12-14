// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e3884、QWidget::layoutDirection、FUN_41913442、FUN_4191344c、FUN_419114e0，操作全局量 PTR_staticMetaObject_41a32a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191190e
// 地址：0x4191190e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191190e(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  QWidget *this;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined **ppuVar13;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar2 = FUN_418e3884(*(undefined4 *)(param_1 + 0x10));
  iVar10 = param_1 + 0x14;
  uVar3 = QWidget::layoutDirection();
  do {
    for (iVar11 = 0; iVar4 = FUN_41913442(iVar10), iVar11 < iVar4; iVar11 = iVar11 + 1) {
      piVar5 = (int *)FUN_4191344c(iVar10,iVar11);
      iVar4 = FUN_419114e0();
      if (iVar4 == 0) {
        piVar12 = piVar5 + 5;
        for (iVar4 = 0; iVar6 = FUN_4191342a(piVar12), iVar4 < iVar6; iVar4 = iVar4 + 1) {
          puVar7 = (undefined4 *)FUN_41913434(piVar12,iVar4);
          iVar6 = FUN_41911276();
          if ((iVar6 == 0) && (*(char *)(puVar7 + 4) == '\0')) {
            local_38 = 0;
            local_34 = 0;
            local_30 = -1;
            local_2c = -1;
            if (*(char *)(param_1 + 0x94) != '\0') {
              iVar6 = puVar7[1];
              if (piVar5[4] == 1) {
                local_34 = piVar5[1];
                local_2c = piVar5[3];
                local_38 = *piVar5 + iVar6;
                local_30 = iVar6 + *piVar5 + puVar7[2] + -1;
              }
              else {
                local_38 = *piVar5;
                local_30 = piVar5[2];
                local_34 = piVar5[1] + iVar6;
                local_2c = iVar6 + piVar5[1] + puVar7[2] + -1;
              }
            }
            uVar8 = (**(code **)(*(int *)*puVar7 + 0x34))();
            ppuVar13 = &QToolBar::staticMetaObject;
            this = (QWidget *)QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
            if (this != (QWidget *)0x0) {
              QWidget::layout(this);
              ppuVar13 = (undefined **)QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a32a70);
              iVar1 = local_30;
              iVar6 = local_34;
              if (*(char *)(ppuVar13 + 4) != '\0') {
                FUN_41876a52(auStack_40,&local_38);
                FUN_41902140(&local_48,ppuVar13,auStack_40);
                local_38 = iVar1 + (1 - local_48);
                iVar9 = *(int *)(param_1 + 0xc);
                local_2c = iVar6 + local_44 + -1;
                local_34 = iVar6;
                if (iVar9 < local_2c) {
                  local_34 = iVar6 + (iVar9 - local_2c);
                  local_2c = iVar9;
                }
                iVar6 = *(int *)(param_1 + 8);
                local_30 = iVar1;
                if (iVar6 < iVar1) {
                  local_38 = local_38 + (iVar6 - iVar1);
                  local_30 = iVar6;
                }
                if (local_38 < 0) {
                  local_30 = local_30 - local_38;
                  local_38 = 0;
                }
                if (local_34 < 0) {
                  local_2c = local_2c - local_34;
                  local_34 = 0;
                }
              }
            }
            if ((*(char *)(param_1 + 0x94) != '\0') && (*(int *)(iVar10 + 0x14) == 1)) {
              QStyle::visualRect((QStyle *)&local_58,uVar3,piVar5,&local_38,piVar12,uVar8,ppuVar13);
              local_38 = local_58;
              local_34 = iStack_54;
              local_30 = iStack_50;
              local_2c = iStack_4c;
            }
            FUN_419089b0(iVar2 + 0x3f0,uVar8,&local_38,param_2);
          }
        }
      }
    }
    iVar10 = iVar10 + 0x20;
  } while (param_1 + 0x94 != iVar10);
  return;
}
