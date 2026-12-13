// 功能：QMenuBar：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418eebe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::keyPressEvent(QKeyEvent*) */

void __thiscall QMenuBar::keyPressEvent(QMenuBar *this,QKeyEvent *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  QAction *this_00;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int local_50;
  int local_4c;
  int local_48;
  int local_34;
  int *local_30;
  int local_2c;

  iVar10 = *(int *)(this + 4);
  FUN_418eddca(iVar10);
  iVar12 = *(int *)(param_1 + 0x18);
  iVar3 = QWidget::layoutDirection();
  if (iVar3 == 1) {
    if (iVar12 == 0x1000012) goto LAB_418eed42;
    if (iVar12 != 0x1000014) goto LAB_418eec16;
LAB_418eed88:
    iVar12 = 0x1000012;
switchD_418eec84_caseD_1000012:
    piVar4 = (int *)FUN_4186e0fe(iVar10 + 0x10c);
    if (piVar4 != (int *)0x0) {
      local_30 = piVar4;
      uVar6 = FUN_4188ac96(iVar10 + 0xe4,&local_30,0);
      if (iVar12 == 0x1000012) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = 1;
      }
      iVar3 = FUN_418eeb2a(iVar10,uVar6,uVar9);
      if (iVar3 != 0) {
        FUN_418ee438(iVar10,iVar3,*(byte *)(iVar10 + 0x11c) & 1);
LAB_418eec74:
        bVar11 = 1;
        goto LAB_418eeda0;
      }
    }
  }
  else {
LAB_418eec16:
    if (iVar12 == 0x1000001) {
LAB_418eed42:
      iVar12 = 0x1000014;
      goto switchD_418eec84_caseD_1000012;
    }
    if (iVar12 == 0x1000002) goto LAB_418eed88;
    if (iVar12 == 0x1000000) {
      uVar6 = 0;
LAB_418eed32:
      FUN_418ee438(iVar10,uVar6,0);
      FUN_418ee9e4(iVar10,0);
      goto LAB_418eec74;
    }
    if (iVar12 < 0x1000001) {
      if (iVar12 == 0x20) goto switchD_418eec84_caseD_1000004;
    }
    else {
      switch(iVar12) {
      case 0x1000004:
      case 0x1000005:
      case 0x1000013:
      case 0x1000015:
switchD_418eec84_caseD_1000004:
        piVar4 = (int *)QWidget::style((QWidget *)this);
        iVar3 = (**(code **)(*piVar4 + 0x78))(piVar4,0x12,0,this,0);
        if (iVar3 != 0) {
          iVar3 = iVar10 + 0x10c;
          this_00 = (QAction *)FUN_4186e0fe(iVar3);
          if (this_00 != (QAction *)0x0) {
            iVar5 = QAction::menu(this_00);
            if (iVar5 == 0) {
              if ((iVar12 + 0xfefffffcU < 2) || (iVar12 == 0x20)) {
                uVar6 = FUN_4186e0fe(iVar3);
                FUN_418ed1a2(iVar10,uVar6,0);
                uVar6 = FUN_4186e0fe(iVar3);
                goto LAB_418eed32;
              }
            }
            else {
              uVar6 = FUN_4186e0fe(iVar3);
              FUN_418ee23c(iVar10,uVar6,1);
            }
            goto LAB_418eec74;
          }
        }
        break;
      case 0x1000012:
      case 0x1000014:
        goto switchD_418eec84_caseD_1000012;
      }
    }
  }
  iVar3 = QKeyEvent::modifiers();
  if (iVar3 != 0) {
    uVar7 = QKeyEvent::modifiers();
    bVar11 = 0;
    if ((uVar7 & 0x18000000) == 0) goto LAB_418eeda0;
  }
  local_30 = *(int **)(param_1 + 0x14);
  FUN_4186dff2();
  if (local_30[1] == 1) {
    bVar11 = ~*(byte *)(iVar10 + 0x11c) & 1;
  }
  else {
    bVar11 = 0;
  }
  FUN_4186e0ca(&local_30);
  if (bVar11 != 0) {
    local_34 = *(int *)(param_1 + 0x14);
    iVar3 = 0;
    FUN_4186dff2();
    local_2c = 0;
    local_30 = &local_34;
    sVar1 = FUN_418efae0(&local_30);
    FUN_4186e0ca(&local_34);
    local_50 = 0;
    local_48 = 0;
    local_4c = 0;
    for (iVar12 = 0;
        iVar12 < *(int *)(*(int *)(iVar10 + 0xe4) + 0xc) - *(int *)(*(int *)(iVar10 + 0xe4) + 8);
        iVar12 = iVar12 + 1) {
      iVar5 = FUN_418d6bc2(*(int *)(iVar10 + 0x108) +
                           *(int *)(*(int *)(iVar10 + 0x108) + 0xc) + iVar12 * 0x10);
      if (iVar5 == 0) {
        piVar4 = (int *)FUN_418ec7fc(iVar10 + 0xe4,iVar12);
        iVar5 = *piVar4;
        QAction::text();
        if (*(int *)(local_34 + 4) != 0) {
          iVar8 = QString::indexOf(&local_34,0x26,0,1);
          if (-1 < iVar8) {
            local_2c = iVar8 + 1;
            local_30 = &local_34;
            sVar2 = FUN_418efae0(&local_30);
            if (sVar2 == sVar1) {
              if (iVar3 == 0) {
                iVar3 = iVar5;
              }
              local_4c = local_4c + 1;
              iVar8 = FUN_4186e0fe(iVar10 + 0x10c);
              if (iVar5 == iVar8) {
                local_48 = iVar5;
              }
              else if (local_50 == 0) {
                if (local_48 == 0) {
                  iVar5 = 0;
                }
                local_50 = iVar5;
              }
            }
          }
        }
        FUN_4186e0ca(&local_34);
      }
    }
    if (local_4c != 0) {
      if (local_4c == 1) {
LAB_418eeeac:
        local_50 = iVar3;
        if (local_50 == 0) goto LAB_418eed04;
      }
      else {
        iVar12 = FUN_4186e0fe(iVar10 + 0x10c);
        if (iVar12 == 0) goto LAB_418eeeac;
        if (local_48 == 0) {
          iVar3 = local_50;
          goto LAB_418eeeac;
        }
        if (local_50 == 0) goto LAB_418eeeac;
      }
      FUN_418ee438(iVar10,local_50,1);
      goto LAB_418eeda0;
    }
  }
LAB_418eed04:
  bVar11 = 0;
LAB_418eeda0:
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb | bVar11 << 2);
  return;
}
