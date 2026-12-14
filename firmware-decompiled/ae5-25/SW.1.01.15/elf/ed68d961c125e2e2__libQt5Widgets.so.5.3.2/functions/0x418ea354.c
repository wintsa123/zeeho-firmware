// 功能：实现 internalDelayedPopup：处理相关业务逻辑；调用 QMenu::internalDelayedPopup、FUN_4186e0fe、FUN_4186e10c、FUN_418ea250、QAction::isEnabled，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：internalDelayedPopup
// 地址：0x418ea354
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::internalDelayedPopup() */

void __thiscall QMenu::internalDelayedPopup(QMenu *this)

{
  int iVar1;
  QWidget *this_00;
  undefined4 uVar2;
  int *piVar3;
  QMenu *this_01;
  uint uVar4;
  QArrayData *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QArrayData *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  QPoint aQStack_58 [4];
  int local_54;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(this + 4);
  iVar7 = iVar6 + 0x148;
  iVar1 = FUN_4186e0fe(iVar7);
  if (iVar1 != 0) {
    FUN_4186e10c(iVar7,0);
    FUN_418ea250(iVar6,iVar1);
  }
  if (((*(QAction **)(iVar6 + 0x128) != (QAction *)0x0) &&
      (iVar1 = QAction::isEnabled(*(QAction **)(iVar6 + 0x128)), iVar1 != 0)) &&
     (iVar1 = QAction::menu(*(QAction **)(iVar6 + 0x128)), iVar1 != 0)) {
    QAction::menu(*(QAction **)(iVar6 + 0x128));
    iVar1 = QWidget::isEnabled();
    if (iVar1 != 0) {
      this_00 = (QWidget *)QAction::menu(*(QAction **)(iVar6 + 0x128));
      iVar1 = QWidget::isVisible(this_00);
      if (iVar1 == 0) {
        uVar2 = QAction::menu(*(QAction **)(iVar6 + 0x128));
        FUN_4186e10c(iVar7,uVar2);
        iVar1 = FUN_4186e0fe(iVar7);
        FUN_4186e10c(*(int *)(iVar1 + 4) + 0x150,this);
        iVar1 = FUN_4186e0fe(iVar7);
        FUN_4186e10c(*(int *)(iVar1 + 4) + 0x158,*(undefined4 *)(iVar6 + 0x128));
        piVar3 = (int *)QWidget::style((QWidget *)this);
        iVar1 = (**(code **)(*piVar3 + 0x70))(piVar3,0x5a,0,this);
        FUN_418e91d0(aQStack_58,iVar6,*(undefined4 *)(iVar6 + 0x128));
        piVar3 = (int *)FUN_4186e0fe(iVar7);
        (**(code **)(*piVar3 + 0x38))(&local_80,piVar3);
        local_48 = local_50 + iVar1 + 1;
        local_44 = local_54;
        QWidget::mapToGlobal((QPoint *)&local_78);
        local_70 = local_78;
        iStack_6c = iStack_74;
        piVar3 = (int *)QWidget::style((QWidget *)this);
        iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0x21,0,this,0);
        if (iVar1 != 0) {
          QCursor::pos();
          QWidget::mapFromGlobal((QPoint *)&local_48);
          iVar1 = QRect::contains(aQStack_58,SUB41((QPoint *)&local_48,0));
          if (iVar1 != 0) {
            local_44 = iStack_64 + -2;
            local_2c = iStack_64 + 2;
            local_48 = local_68;
            local_30 = local_68;
            if (local_70 < local_68) {
              local_80 = local_80 + local_70;
              local_40 = local_70;
            }
            else {
              local_80 = local_68;
              local_40 = *(int *)(*(int *)(this + 0x14) + 0x18);
            }
            iStack_34 = local_7c + iStack_6c;
            if (local_70 < local_68) {
              local_40 = local_80;
            }
            iStack_3c = iStack_6c;
            local_38 = local_40;
            local_84 = (QArrayData *)QArrayData::allocate(8,4,4,0);
            uVar4 = *(uint *)(local_84 + 0xc);
            *(uint *)(local_84 + 4) = 4;
            for (pQVar5 = local_84 + uVar4; pQVar5 != local_84 + uVar4 + 0x20; pQVar5 = pQVar5 + 8)
            {
              *(undefined4 *)pQVar5 = 0;
              *(undefined4 *)(pQVar5 + 4) = 0;
            }
            iVar1 = 0;
            do {
              QWidget::mapFromGlobal((QPoint *)&local_60);
              if (1 < *(uint *)local_84) {
                if ((*(uint *)(local_84 + 8) & 0x7fffffff) == 0) {
                  local_84 = (QArrayData *)QArrayData::allocate(8,4,0,2);
                }
                else {
                  FUN_418a841c(&local_84,*(uint *)(local_84 + 4),
                               *(uint *)(local_84 + 8) & 0x7fffffff,0);
                }
              }
              uVar4 = *(uint *)(local_84 + 0xc);
              iVar8 = iVar1 + 8;
              *(undefined4 *)(local_84 + uVar4 + iVar1) = local_60;
              *(undefined4 *)(local_84 + uVar4 + iVar1 + 4) = uStack_5c;
              iVar1 = iVar8;
            } while (iVar8 != 0x20);
            QRegion::QRegion((QRegion *)&local_60,&local_84,0);
            uVar2 = *(undefined4 *)(iVar6 + 0x178);
            *(undefined4 *)(iVar6 + 0x178) = local_60;
            local_60 = uVar2;
            QRegion::~QRegion((QRegion *)&local_60);
            iVar1 = FUN_4186e0b6(local_84);
            if (iVar1 == 0) {
              QArrayData::deallocate(local_84,8,4);
            }
          }
        }
        this_01 = (QMenu *)FUN_4186e0fe(iVar7);
        popup(this_01,(QPoint *)&local_70,(QAction *)0x0);
      }
    }
  }
  return;
}
