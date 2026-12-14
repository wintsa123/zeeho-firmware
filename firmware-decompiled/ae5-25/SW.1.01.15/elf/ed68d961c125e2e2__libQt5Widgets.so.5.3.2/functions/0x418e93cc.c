// 功能：实现 popup：处理相关业务逻辑；调用 QMenu::popup、FUN_418e82c2、FUN_418e82a8、FUN_418ec838、QWidget::setAttribute，操作全局量 LAB_418e94be、LAB_418e95fa，根据条件分支处理，包含循环遍历。
// 名称：popup
// 地址：0x418e93cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::popup(QPoint const&, QAction*) */

void __thiscall QMenu::popup(QMenu *this,QPoint *param_1,QAction *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  QDesktopWidget *this_00;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QWidget *pQVar10;
  byte *pbVar11;
  int iVar12;
  QMenu *pQVar13;
  code *pcVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int local_a8;
  int local_9c;
  code *local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  code *local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58 [2];
  code *local_50;
  int local_4c;
  code *local_48;
  int local_44;
  int local_40;
  int local_3c;
  code *local_38;
  int local_34;
  QMenu *local_30;
  int local_2c;

  iVar19 = *(int *)(this + 4);
  pbVar11 = *(byte **)(iVar19 + 0x130);
  if (pbVar11 != (byte *)0x0) {
    if (*(int *)(pbVar11 + 4) != 0) {
      *(byte *)(iVar19 + 0x100) = *(byte *)(iVar19 + 0x100) | 1;
    }
    pbVar11[4] = 0;
    pbVar11[5] = 0;
    pbVar11[6] = 0;
    pbVar11[7] = 0;
    *pbVar11 = *pbVar11 & 0xfc;
  }
  *(byte *)(iVar19 + 0x160) = *(byte *)(iVar19 + 0x160) & 0xfb;
  *(undefined4 *)(iVar19 + 0x124) = 0;
  *(undefined1 *)(iVar19 + 0x18c) = 1;
  FUN_418e82c2(iVar19);
  FUN_418e82a8(iVar19);
  iVar3 = FUN_418ec838();
  QWidget::setAttribute(this,0x6f,iVar3 != 0);
  QWidget::ensurePolished((QWidget *)this);
  aboutToShow(this);
  bVar2 = *(byte *)(iVar19 + 0x100);
  FUN_418e91b2(iVar19);
  iVar12 = iVar19 + 0x150;
  FUN_4186e0fe(iVar12);
  iVar3 = QMetaObject::cast((QObject *)&QPushButton::staticMetaObject);
  if (((bVar2 & 1) == 0) || (iVar3 == 0)) {
    pcVar15 = *(code **)param_1;
    iVar3 = *(int *)(param_1 + 4);
  }
  else {
    FUN_418f0bbc(&local_78,*(undefined4 *)(iVar3 + 4));
    pcVar15 = local_78;
    iVar3 = iStack_74;
  }
  (**(code **)(*(int *)this + 0x38))(&local_70,this);
  iVar7 = iStack_6c;
  iVar16 = local_70;
  local_a8 = iStack_6c;
  local_48 = (code *)0x0;
  local_44 = 0;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  pQVar13 = this;
  do {
    if (*(int *)(*(int *)(pQVar13 + 0x14) + 8) << 2 < 0) goto LAB_418e94be;
    pQVar13 = *(QMenu **)(*(int *)(pQVar13 + 4) + 8);
  } while (pQVar13 != (QMenu *)0x0);
  iVar4 = QWidgetPrivate::nearestGraphicsProxyWidget((QWidget *)this);
  if (iVar4 == 0) {
LAB_418e94be:
    this_00 = (QDesktopWidget *)QApplication::desktop();
    uVar5 = QDesktopWidget::screenNumber(this_00,param_1);
    FUN_418e7bbc(&local_88,iVar19,uVar5);
  }
  else {
    FUN_418e7b60(&local_88,iVar19,this);
  }
  local_48 = local_88;
  local_44 = iStack_84;
  local_40 = iStack_80;
  local_3c = iStack_7c;
  piVar6 = (int *)QWidget::style((QWidget *)this);
  iVar4 = (**(code **)(*piVar6 + 0x70))(piVar6,0x20,0,this);
  uVar5 = QWidget::window((QWidget *)this);
  bVar2 = FUN_418739be(uVar5,0x67);
  if (((local_3c - local_44) + 1 < iVar7) || ((local_40 - (int)local_48) + 1 < iVar16)) {
    FUN_418e9376(&local_70,iVar19,&local_48);
    local_a8 = iStack_6c;
    bVar2 = 1;
    iVar16 = local_70;
  }
  else {
    bVar2 = bVar2 ^ 1;
  }
  if ((1 < (*(byte *)(iVar19 + 0x114) & 0xf)) && (local_a8 <= local_3c - local_44)) {
    FUN_418e9376(&local_70,iVar19,&local_48);
    local_a8 = iStack_6c;
    bVar2 = 1;
    iVar16 = local_70;
  }
  if ((*(byte *)(iVar19 + 0x114) & 0xf) < 2) {
    if (param_2 != (QAction *)0x0) {
      iVar7 = FUN_418ec80c(iVar19 + 0xe4);
      local_9c = 0;
      for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
        piVar6 = (int *)FUN_418ec7fc(iVar19 + 0xe4,iVar8);
        if (param_2 == (QAction *)*piVar6) {
          iVar3 = iVar3 - local_9c;
          pbVar11 = *(byte **)(iVar19 + 0x130);
          if (pbVar11 != (byte *)0x0) {
            if (iVar3 < iVar4) {
              *(int *)(pbVar11 + 4) = iVar3;
              *pbVar11 = *pbVar11 | 1;
              iVar3 = iVar4;
            }
            if ((*pbVar11 & 3) != 0) {
              piVar6 = (int *)QWidget::style((QWidget *)this);
              iVar7 = (**(code **)(*piVar6 + 0x78))(piVar6,0x2d,0,this,0);
              if (iVar7 == 0) {
                iVar7 = *(int *)(iVar19 + 0x10c);
                local_a8 = local_9c + *(int *)(*(int *)(iVar19 + 0x130) + 4);
                for (; iVar8 < *(int *)(iVar7 + 4); iVar8 = iVar8 + 1) {
                  iVar20 = *(int *)(iVar7 + 0xc) + iVar8 * 0x10 + iVar7;
                  local_a8 = local_a8 + (*(int *)(iVar20 + 0xc) - *(int *)(iVar20 + 4)) + 1;
                }
              }
            }
          }
          break;
        }
        iVar20 = *(int *)(iVar19 + 0x10c) + *(int *)(*(int *)(iVar19 + 0x10c) + 0xc) + iVar8 * 0x10;
        local_9c = local_9c + (*(int *)(iVar20 + 0xc) - *(int *)(iVar20 + 4)) + 1;
      }
    }
  }
  else {
    iVar3 = iVar4 + local_44;
  }
  QCursor::pos();
  *(int *)(iVar19 + 0x118) = local_68;
  *(int *)(iVar19 + 0x11c) = local_64;
  iVar7 = FUN_4186e0fe(iVar12);
  if (iVar7 == 0) {
    local_38 = (code *)(*(int *)param_1 + -3);
    local_30 = (QMenu *)(*(int *)param_1 + 2);
    local_34 = *(int *)(param_1 + 4) + -3;
    local_2c = *(int *)(param_1 + 4) + 2;
    iVar7 = QRect::contains((QPoint *)&local_38,SUB41(&local_68,0));
  }
  else {
    iVar7 = 0;
  }
  (**(code **)(*(int *)this + 0x38))(&local_60,this);
  if (bVar2 != 0) {
    iVar8 = QWidget::layoutDirection();
    if (iVar8 == 1) {
      if (iVar7 != 0) {
        pcVar15 = (code *)(local_68 - iVar16);
      }
      FUN_4186e0fe(iVar12);
      iVar8 = FUN_418ec838();
      if (iVar8 == 0) {
        FUN_4186e0fe(iVar12);
        iVar8 = FUN_418ec818();
        if (iVar8 != 0) goto LAB_418e95fa;
      }
      else {
LAB_418e95fa:
        pcVar15 = pcVar15 + -iVar16;
      }
      pcVar14 = local_48 + iVar4;
      if (((int)pcVar15 < (int)pcVar14) &&
         (pcVar15 = *(code **)param_1, (int)*(code **)param_1 < (int)pcVar14)) {
        pcVar15 = pcVar14;
      }
      if (local_40 - iVar4 < (int)(pcVar15 + iVar16 + -1)) {
        pcVar14 = (code *)(((local_40 - iVar4) - iVar16) + 1);
        pcVar15 = (code *)(*(int *)param_1 - iVar16);
        goto LAB_418e9628;
      }
    }
    else {
      if (local_40 - iVar4 < (int)(pcVar15 + iVar16 + -1)) {
        pcVar15 = (code *)(((local_40 - iVar4) - iVar16) + 1);
      }
      pcVar14 = local_48 + iVar4;
LAB_418e9628:
      if ((int)pcVar15 < (int)pcVar14) {
        pcVar15 = pcVar14;
      }
    }
    iVar8 = local_3c - iVar4;
    iVar20 = iVar4 + local_44;
    if (iVar8 < local_a8 + iVar3 + -1) {
      iVar3 = (iVar8 - local_a8) + 1;
      if (iVar7 == 0) {
        iVar9 = *(int *)(param_1 + 4) - (iVar4 + local_a8);
        if (iVar3 < iVar9) {
          iVar3 = iVar9;
        }
      }
      else {
        iVar9 = local_64 - (iVar4 + local_a8);
        if (iVar9 <= iVar3) {
          iVar3 = iVar9;
        }
      }
    }
    else if (iVar3 < iVar20) {
      iVar3 = iVar20;
    }
    if (iVar3 < iVar20) {
      iVar3 = iVar20;
    }
    if (iVar8 < local_5c + iVar3 + -1) {
      pbVar11 = *(byte **)(iVar19 + 0x130);
      if (pbVar11 == (byte *)0x0) {
        iVar3 = (local_3c - local_a8) + 1;
      }
      else {
        *pbVar11 = *pbVar11 | 2;
        local_a8 = iVar3;
        if (iVar3 < local_44) {
          local_a8 = local_44;
        }
        local_a8 = (local_3c + iVar4 * -2) - local_a8;
      }
    }
  }
  piVar6 = (int *)QWidget::style((QWidget *)this);
  iVar19 = (**(code **)(*piVar6 + 0x70))(piVar6,0x5a,0,this);
  FUN_4186e0fe(*(int *)(this + 4) + 0x150);
  iVar4 = FUN_418ec818();
  if ((iVar4 != 0) &&
     ((*(int *)(*(int *)(iVar4 + 0x14) + 0x18) - *(int *)(*(int *)(iVar4 + 0x14) + 0x10)) + 1 +
      local_60 + iVar19 <= local_40 - (int)local_48)) {
    FUN_418e91d0(&local_38,*(int *)(iVar4 + 4),*(undefined4 *)(*(int *)(iVar4 + 4) + 0x128));
    pcVar14 = local_38;
    local_4c = local_34;
    local_50 = local_38;
    QWidget::mapToGlobal((QPoint *)local_58);
    pcVar14 = (code *)((local_58[0] - (int)pcVar14) + (int)local_30);
    iVar4 = QWidget::layoutDirection();
    if (iVar4 == 1) {
      if ((local_58[0] - iVar19 < (int)(pcVar15 + local_60)) && ((int)pcVar15 < (int)pcVar14)) {
        pcVar15 = (code *)(local_58[0] - local_60);
        if (local_58[0] - local_60 < (int)local_48) {
          pcVar15 = pcVar14;
        }
        if (local_40 + 1 < (int)(pcVar15 + local_60)) {
          pcVar15 = local_48;
        }
      }
    }
    else if (((int)pcVar15 < (int)(pcVar14 + iVar19)) && (local_58[0] < (int)(pcVar15 + local_60)))
    {
      if (local_40 + 1 < (int)(pcVar14 + local_60)) {
        pcVar15 = (code *)(local_58[0] - local_60);
      }
      else {
        pcVar15 = pcVar14;
      }
      if ((int)pcVar15 < (int)local_48) {
        pcVar15 = (code *)((local_40 + 1) - local_60);
      }
    }
  }
  local_30 = (QMenu *)(pcVar15 + iVar16 + -1);
  local_2c = local_a8 + iVar3 + -1;
  local_38 = pcVar15;
  local_34 = iVar3;
  QWidget::setGeometry((QWidget *)this,(QRect *)&local_38);
  iVar19 = QWidget::layoutDirection();
  if (iVar19 == 1) {
    uVar18 = 1;
  }
  else {
    uVar18 = 2;
  }
  iVar19 = QWidget::layoutDirection();
  if (iVar19 == 1) {
    if ((iVar7 == 0) || ((int)(pcVar15 + iVar16 / 2) <= local_68)) {
      FUN_4186e0fe(iVar12);
      iVar19 = FUN_418ec818();
      if (iVar19 != 0) {
        pQVar10 = (QWidget *)FUN_4186e0fe(iVar12);
        iVar19 = QWidget::x(pQVar10);
        if (iVar19 < (int)(pcVar15 + iVar16 / 2)) {
          uVar18 = 2;
        }
      }
      goto LAB_418e97be;
    }
    uVar18 = 2;
LAB_418e99b4:
    if (local_64 <= iVar3 + local_a8 / 2) goto LAB_418e97c4;
LAB_418e99c6:
    uVar17 = 4;
  }
  else {
    if ((iVar7 != 0) && ((int)(pcVar15 + iVar16 / 2) < local_68)) {
      uVar18 = 1;
      goto LAB_418e99b4;
    }
    FUN_4186e0fe(iVar12);
    iVar19 = FUN_418ec818();
    if (iVar19 != 0) {
      pQVar10 = (QWidget *)FUN_4186e0fe(iVar12);
      iVar19 = QWidget::x(pQVar10);
      if ((int)(pcVar15 + iVar16 / 2) < iVar19) {
        uVar18 = 1;
      }
    }
LAB_418e97be:
    if (iVar7 != 0) goto LAB_418e99b4;
LAB_418e97c4:
    FUN_4186e0fe(iVar12);
    iVar19 = FUN_418ec838();
    if (iVar19 != 0) {
      FUN_4186e0fe(iVar12);
      QWidget::pos();
      QWidget::mapToGlobal((QPoint *)&local_38);
      if (iVar3 + iVar16 / 2 < local_34) goto LAB_418e99c6;
    }
    uVar17 = 8;
  }
  iVar19 = QApplication::isEffectEnabled((QApplication *)0x1);
  if (iVar19 == 0) {
LAB_418e9a06:
    QWidget::show((QWidget *)this);
  }
  else {
    FUN_4186e0fe(iVar12);
    iVar19 = FUN_418ec838();
    if (iVar19 == 0) {
      FUN_4186e0fe(iVar12);
      iVar19 = FUN_418ec818();
      if (iVar19 != 0) {
        cVar1 = *(char *)(*(int *)(iVar19 + 4) + 0x18c);
        *(undefined1 *)(*(int *)(iVar19 + 4) + 0x18c) = 0;
        goto LAB_418e99ea;
      }
    }
    else {
      cVar1 = *(char *)(*(int *)(iVar19 + 4) + 0x14c);
      *(undefined1 *)(*(int *)(iVar19 + 4) + 0x14c) = 0;
LAB_418e99ea:
      if (cVar1 == '\0') {
        qFadeEffect((QWidget *)0x0,-1);
        qScrollEffect((QWidget *)0x0,8,-1);
        goto LAB_418e9a06;
      }
    }
    iVar19 = QApplication::isEffectEnabled((QApplication *)0x2);
    if (iVar19 == 0) {
      iVar19 = FUN_4186e0fe(iVar12);
      if (iVar19 == 0) {
        uVar18 = uVar17 | uVar18;
      }
      else {
        iVar19 = FUN_418ec818();
        if (iVar19 == 0) {
          uVar18 = uVar17;
        }
      }
      qScrollEffect((QWidget *)this,uVar18,-1);
    }
    else {
      qFadeEffect((QWidget *)this,-1);
    }
  }
  local_38 = QFont::QFont;
  local_34 = 6;
  local_2c = 0xffffffff;
  local_30 = this;
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_38);
  return;
}
