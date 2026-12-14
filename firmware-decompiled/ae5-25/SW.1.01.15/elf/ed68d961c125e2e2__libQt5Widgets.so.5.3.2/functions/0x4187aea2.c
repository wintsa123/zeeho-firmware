// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、QWidget::style、QStyle::combinedLayoutSpacing、FUN_41878700，操作全局量 LAB_4187af64、LAB_4187af66，根据条件分支处理，包含循环遍历。
// 名称：FUN_4187aea2
// 地址：0x4187aea2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187aea2(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QWidget *this;
  int iVar5;
  undefined4 uVar6;
  QLayout *this_00;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_58;
  int local_54;
  QStyle *local_50;
  undefined1 auStack_38 [4];
  int local_34;

  this_00 = *(QLayout **)(param_1 + 4);
  local_58 = *(int *)(param_1 + 0x70);
  local_54 = *(int *)(param_1 + 0x74);
  if (param_5 == 1) {
    local_58 = *(int *)(param_1 + 0x74);
    local_54 = *(int *)(param_1 + 0x70);
  }
  if ((param_4 < 0) && (this = (QWidget *)QLayout::parentWidget(this_00), this != (QWidget *)0x0)) {
    local_50 = (QStyle *)QWidget::style(this);
  }
  else {
    local_50 = (QStyle *)0x0;
  }
  iVar11 = 0;
  do {
    if (local_54 <= iVar11) {
      return;
    }
    iVar10 = -1;
    puVar7 = (undefined4 *)0x0;
    for (iVar8 = 0; iVar8 < local_58; iVar8 = iVar8 + 1) {
      if (*(char *)(iVar8 * 0x24 + *param_2 + *(int *)(*param_2 + 0xc) + 0x11) == '\0') {
        iVar2 = iVar11;
        iVar5 = iVar8;
        if (param_5 != 1) {
          iVar2 = iVar8;
          iVar5 = iVar11;
        }
        puVar9 = *(undefined4 **)(param_3 + (iVar2 * *(int *)(param_1 + 0x74) + iVar5) * 4);
        if ((iVar10 != -1) && ((puVar9 == (undefined4 *)0x0 || (puVar7 != puVar9)))) {
          if (param_4 < 0) {
            if (puVar7 == (undefined4 *)0x0) {
              uVar3 = 1;
            }
            else {
              uVar3 = (**(code **)(*(int *)*puVar7 + 0x40))();
            }
            if (puVar9 == (undefined4 *)0x0) {
              uVar4 = 1;
            }
            else {
              uVar4 = (**(code **)(*(int *)*puVar9 + 0x40))();
            }
            if (param_5 == 1) {
              bVar1 = *(byte *)(param_1 + 0xc4) & 1;
LAB_4187af64:
              uVar6 = uVar4;
              if (bVar1 == 0) goto LAB_4187af66;
            }
            else {
              if (param_5 == 2) {
                bVar1 = *(byte *)(param_1 + 0xc4) & 2;
                goto LAB_4187af64;
              }
LAB_4187af66:
              uVar6 = uVar3;
              uVar3 = uVar4;
            }
            if (local_50 == (QStyle *)0x0) goto LAB_4187af70;
            uVar4 = QLayout::parentWidget(this_00);
            iVar5 = QStyle::combinedLayoutSpacing(local_50,uVar6,uVar3,param_5,0,uVar4);
          }
          else {
            if (param_5 == 2) {
              if ((*(byte *)(param_1 + 0xc4) & 2) == 0) {
                puVar7 = puVar9;
              }
              if ((puVar7 != (undefined4 *)0x0) &&
                 (iVar5 = (**(code **)(*(int *)*puVar7 + 0x34))(), iVar5 != 0)) {
                (**(code **)(*(int *)*puVar7 + 0x1c))(auStack_38);
                iVar5 = local_34 - *(int *)(*(int *)(iVar5 + 0x14) + 0x14);
                if (iVar5 < param_4) {
                  iVar5 = param_4;
                }
                goto LAB_4187af72;
              }
            }
LAB_4187af70:
            iVar5 = param_4;
          }
LAB_4187af72:
          if (*(int *)(iVar10 * 0x24 + *param_2 + *(int *)(*param_2 + 0xc) + 0x14) < iVar5) {
            iVar10 = FUN_41878700(param_2,iVar10);
            *(int *)(iVar10 + 0x14) = iVar5;
          }
        }
        puVar7 = puVar9;
        iVar10 = iVar8;
      }
    }
    iVar11 = iVar11 + 1;
  } while( true );
}
