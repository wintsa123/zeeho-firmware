// 功能：QMenu：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418eb364
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::keyPressEvent(QKeyEvent*) */

void __thiscall QMenu::keyPressEvent(QMenu *this,QKeyEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  QObject *pQVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int extraout_r1;
  int iVar8;
  QKeyEvent QVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  QAction *pQVar14;
  int iVar15;
  QAction *pQVar16;
  undefined8 uVar17;
  int local_58;
  int local_54;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar11 = *(int *)(this + 4);
  FUN_418e91b2(iVar11);
  iVar12 = *(int *)(param_1 + 0x18);
  uVar17 = QWidget::layoutDirection();
  iVar3 = (int)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 1) {
LAB_418eb394:
    if (iVar12 == 0x1000001) {
      iVar12 = 0x1000015;
switchD_418eb3b8_caseD_1000013:
      iVar8 = iVar11 + 0xe4;
      iVar15 = *(int *)(iVar11 + 0x128);
      iVar3 = FUN_418ec80c(iVar8);
      if (iVar15 == 0) {
        iVar15 = 0;
        if (iVar12 != 0x1000015) {
          do {
            do {
              do {
                iVar3 = iVar3 + -1;
                if (iVar3 < 0) goto LAB_418eb420;
                iVar12 = FUN_418d6bc2(*(int *)(iVar11 + 0x10c) +
                                      *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + iVar3 * 0x10);
              } while (iVar12 != 0);
              puVar6 = (undefined4 *)FUN_418ec7fc(iVar8,iVar3);
              pQVar14 = (QAction *)*puVar6;
              iVar12 = QAction::isSeparator(pQVar14);
            } while (iVar12 != 0);
            piVar5 = (int *)QWidget::style((QWidget *)this);
            iVar12 = (**(code **)(*piVar5 + 0x78))(piVar5,0xe,0,this,0);
            if (iVar12 != 0) {
              iVar12 = 0;
              break;
            }
            iVar15 = QAction::isEnabled(pQVar14);
            iVar12 = 0;
          } while (iVar15 == 0);
          goto LAB_418eb552;
        }
        for (; iVar3 = FUN_418ec80c(iVar8), iVar15 < iVar3; iVar15 = iVar15 + 1) {
          iVar3 = FUN_418d6bc2(*(int *)(iVar11 + 0x10c) +
                               *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + iVar15 * 0x10);
          if (iVar3 == 0) {
            puVar6 = (undefined4 *)FUN_418ec7fc(iVar8,iVar15);
            pQVar14 = (QAction *)*puVar6;
            iVar3 = QAction::isSeparator(pQVar14);
            if (iVar3 == 0) {
              piVar5 = (int *)QWidget::style((QWidget *)this);
              iVar3 = (**(code **)(*piVar5 + 0x78))(piVar5,0xe,0,this,0);
              iVar12 = 0;
              if (iVar3 != 0) goto LAB_418eb552;
              iVar3 = QAction::isEnabled(pQVar14);
              if (iVar3 != 0) {
                iVar12 = 0;
                goto LAB_418eb552;
              }
            }
          }
        }
      }
      else {
        local_54 = 0;
        for (local_58 = 0; local_58 < iVar3; local_58 = local_58 + 1) {
          piVar5 = (int *)FUN_418ec7fc(iVar8,local_58);
          if (iVar15 == *piVar5) {
            if (iVar12 != 0x1000013) {
              iVar12 = 0;
              iVar15 = *(int *)(iVar11 + 0x10c) +
                       *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + local_58 * 0x10;
              iVar3 = *(int *)(iVar15 + 0xc);
              iVar15 = *(int *)(iVar15 + 4);
              goto LAB_418eb6f4;
            }
            iVar12 = 0;
            goto LAB_418eb586;
          }
          iVar1 = *(int *)(iVar11 + 0x10c) +
                  *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + local_58 * 0x10;
          local_54 = local_54 + (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 4)) + 1;
        }
      }
    }
    else {
      if (iVar12 == 0x1000002) {
        iVar12 = 0x1000013;
        goto switchD_418eb3b8_caseD_1000013;
      }
      if (iVar12 == 0x20) {
        piVar5 = (int *)QWidget::style((QWidget *)this);
        iVar3 = (**(code **)(*piVar5 + 0x78))(piVar5,0xf,0,this,0);
        if (iVar3 != 0) goto switchD_418eb3b8_caseD_1000004;
switchD_418eb3b8_caseD_1000001:
        iVar3 = QKeyEvent::modifiers();
        if (((iVar3 == 0) || (iVar3 = QKeyEvent::modifiers(), iVar3 == 0x8000000)) ||
           (iVar3 = QKeyEvent::modifiers(), iVar3 == 0x2000000)) {
          local_38 = *(int *)(param_1 + 0x14);
          FUN_4186dff2();
          iVar3 = *(int *)(local_38 + 4);
          FUN_4186e0ca(&local_38);
          if (iVar3 == 1) {
            piVar5 = (int *)QWidget::style((QWidget *)this);
            iVar3 = (**(code **)(*piVar5 + 0x78))(piVar5,0x42,0,this,0);
            if ((iVar3 != 0) && (iVar3 = QKeyEvent::modifiers(), iVar3 == 0)) {
              QBasicTimer::start(iVar11 + 0x144,(QObject *)0x7d0);
              local_38 = *(int *)(param_1 + 0x14);
              FUN_4186dff2();
              QString::append((QString *)(iVar11 + 0x140));
              FUN_4186e0ca(&local_38);
              pQVar14 = (QAction *)0x0;
              local_58 = 0;
              for (iVar3 = 0;
                  iVar3 < *(int *)(*(int *)(iVar11 + 0xe4) + 0xc) -
                          *(int *)(*(int *)(iVar11 + 0xe4) + 8); iVar3 = iVar3 + 1) {
                iVar12 = FUN_418d6bc2(*(int *)(iVar11 + 0x10c) +
                                      *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + iVar3 * 0x10);
                if (iVar12 == 0) {
                  puVar6 = (undefined4 *)FUN_418ec7fc(iVar11 + 0xe4,iVar3);
                  pQVar16 = (QAction *)*puVar6;
                  QAction::text();
                  iVar12 = 0;
                  iVar15 = 0;
                  while (iVar8 = *(int *)(iVar11 + 0x140), iVar12 < *(int *)(iVar8 + 4)) {
                    iVar1 = iVar12 * 2;
                    iVar12 = iVar12 + 1;
                    iVar8 = QString::indexOf(&local_38,
                                             *(undefined2 *)(iVar8 + iVar1 + *(int *)(iVar8 + 0xc)),
                                             0);
                    if (iVar8 != -1) {
                      iVar15 = iVar15 + 1;
                    }
                  }
                  if (local_58 < iVar15) {
                    pQVar14 = pQVar16;
                    local_58 = iVar15;
                  }
                  FUN_4186e0ca(&local_38);
                }
              }
              if (pQVar14 != (QAction *)0x0) {
                if (*(int *)(iVar11 + 0x130) != 0) {
                  FUN_418eaa68(iVar11,pQVar14,3,0);
                }
                FUN_418ea630(iVar11,pQVar14,0,1,1);
                QAction::menu(pQVar14);
                goto LAB_418eb420;
              }
            }
          }
        }
        FUN_418e82a8(iVar11);
        pQVar4 = (QObject *)FUN_418ec838();
        if (pQVar4 != (QObject *)0x0) {
          iVar3 = FUN_4186e0fe(*(int *)(pQVar4 + 4) + 0x10c);
          QCoreApplication::sendEvent(pQVar4,(QEvent *)param_1);
          iVar11 = FUN_4186e0fe(*(int *)(pQVar4 + 4) + 0x10c);
          if (iVar3 != iVar11) goto LAB_418eb420;
        }
        QVar9 = (QKeyEvent)((byte)param_1[10] & 0xfb);
        goto LAB_418eb428;
      }
      switch(iVar12) {
      case 0x1000000:
        bVar13 = *(byte *)(iVar11 + 0x160) & 2;
        if ((*(byte *)(iVar11 + 0x160) & 2) != 0) {
          QWidget::close((QWidget *)this);
          return;
        }
        FUN_41873a42(&local_38,iVar11 + 0x150);
        FUN_418ea250(iVar11,this);
        FUN_4186e0fe(&local_38);
        iVar3 = FUN_418ec838();
        if (iVar3 != 0) {
          FUN_418ee438(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar11 + 0x184),bVar13,bVar13);
          FUN_418ee9e4(*(undefined4 *)(iVar3 + 4),1);
        }
        goto LAB_418eb948;
      default:
        goto switchD_418eb3b8_caseD_1000001;
      case 0x1000004:
      case 0x1000005:
switchD_418eb3b8_caseD_1000004:
        if (*(int *)(iVar11 + 0x128) == 0) {
          FUN_418ea9ba();
        }
        else {
          FUN_418e8900(iVar11);
          iVar3 = QAction::menu(*(QAction **)(iVar11 + 0x128));
          if (iVar3 != 0) goto LAB_418eb8be;
          FUN_418ea87e(iVar11,*(undefined4 *)(iVar11 + 0x128),0);
        }
        break;
      case 0x1000010:
        if (*(int *)(iVar11 + 0x130) != 0) {
LAB_418eb40a:
          uVar7 = 2;
LAB_418eb41a:
          FUN_418eaf60(iVar11,uVar7,1);
        }
        break;
      case 0x1000011:
        if (*(int *)(iVar11 + 0x130) != 0) {
LAB_418eb416:
          uVar7 = 1;
          goto LAB_418eb41a;
        }
        break;
      case 0x1000012:
        goto switchD_418eb3b8_caseD_1000012;
      case 0x1000013:
      case 0x1000015:
        goto switchD_418eb3b8_caseD_1000013;
      case 0x1000014:
        goto switchD_418eb3b8_caseD_1000014;
      case 0x1000016:
        if ((*(int *)(iVar11 + 0x128) != 0) && (*(byte **)(iVar11 + 0x130) != (byte *)0x0)) {
          if (-1 < (int)((uint)**(byte **)(iVar11 + 0x130) << 0x1f)) goto LAB_418eb40a;
          uVar7 = 1;
LAB_418eb44a:
          FUN_418eadb6(iVar11,uVar7,1);
        }
        break;
      case 0x1000017:
        if ((*(int *)(iVar11 + 0x128) != 0) && (*(byte **)(iVar11 + 0x130) != (byte *)0x0)) {
          if ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1e) < 0) {
            uVar7 = 2;
            goto LAB_418eb44a;
          }
          goto LAB_418eb416;
        }
        break;
      case 0x1000023:
        bVar13 = *(byte *)(iVar11 + 0x160) & 2;
        if ((*(byte *)(iVar11 + 0x160) & 2) != 0) goto switchD_418eb3b8_caseD_1000001;
        piVar5 = (int *)QWidget::style((QWidget *)this);
        iVar3 = (**(code **)(*piVar5 + 0x78))(piVar5,0x12,bVar13,this,bVar13);
        if (iVar3 != 0) {
          FUN_418ea250(iVar11,this);
          QApplication::focusWidget();
          iVar3 = FUN_418ec838();
          if (iVar3 != 0) {
            FUN_418ee9e4(*(undefined4 *)(iVar3 + 4),bVar13);
          }
        }
      }
    }
    goto LAB_418eb420;
  }
  if (iVar12 == 0x1000012) {
switchD_418eb3b8_caseD_1000014:
    if (*(QAction **)(iVar11 + 0x128) != (QAction *)0x0) {
      uVar17 = QAction::isEnabled(*(QAction **)(iVar11 + 0x128));
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 != 0) {
        uVar17 = QAction::menu(*(QAction **)(iVar11 + 0x128));
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
LAB_418eb8be:
          FUN_418ea5a4(iVar11,*(undefined4 *)(iVar11 + 0x128),0,1);
          goto LAB_418eb420;
        }
      }
    }
    iVar12 = 0x1000014;
  }
  else {
    if (iVar12 != 0x1000014) goto LAB_418eb394;
    iVar12 = 0x1000012;
  }
switchD_418eb3b8_caseD_1000012:
  if ((*(int *)(iVar11 + 0x128) == 0) || (iVar3 = *(int *)(iVar11 + 0x130), iVar3 != 0)) {
    if (iVar12 == 0x1000012) {
LAB_418eb912:
      FUN_4186e0fe(iVar11 + 0x150,iVar3);
      iVar3 = FUN_418ec818();
      if (iVar3 != 0) {
        FUN_41873a42(&local_38,iVar11 + 0x150);
        FUN_418ea250(iVar11,this);
        pQVar2 = (QWidget *)FUN_4186e0fe(&local_38);
        if (pQVar2 != (QWidget *)0x0) {
          QWidget::setFocus(pQVar2,7);
        }
LAB_418eb948:
        FUN_4186e0e4(&local_38);
        goto LAB_418eb420;
      }
    }
    goto switchD_418eb3b8_caseD_1000001;
  }
  if (iVar12 == 0x1000012) {
    FUN_418e91d0(&local_38,iVar11);
    iVar3 = extraout_r1;
    iVar12 = local_38;
    do {
      iVar12 = iVar12 + -1;
      if (iVar12 < 0) goto LAB_418eb912;
      pQVar14 = (QAction *)FUN_418e7fb4(iVar11,iVar12,(local_34 + local_2c) / 2);
      iVar3 = 0;
    } while (pQVar14 == (QAction *)0x0);
  }
  else {
    FUN_418e91d0(&local_38,iVar11);
    do {
      local_30 = local_30 + 1;
      if (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10) < local_30
         ) goto switchD_418eb3b8_caseD_1000001;
      pQVar14 = (QAction *)FUN_418e7fb4(iVar11,local_30,(local_34 + local_2c) / 2);
    } while (pQVar14 == (QAction *)0x0);
  }
  goto LAB_418eb63e;
  while( true ) {
    piVar5 = (int *)QWidget::style((QWidget *)this);
    iVar1 = (**(code **)(*piVar5 + 0x78))(piVar5,0xe,0,this,0);
    if (iVar1 != 0) break;
LAB_418eb6f4:
    do {
      local_58 = local_58 + 1;
      if (local_58 == *(int *)(*(int *)(iVar11 + 0x10c) + 4)) {
        piVar5 = (int *)QWidget::style((QWidget *)this);
        iVar1 = (**(code **)(*piVar5 + 0x78))(piVar5,0x4a,0,this,0);
        if (iVar1 == 0) goto LAB_418eb420;
        local_58 = 0;
        if (*(int *)(iVar11 + 0x130) != 0) {
          iVar12 = 2;
        }
      }
      puVar6 = (undefined4 *)FUN_418ec7fc(iVar8,local_58);
      pQVar14 = (QAction *)*puVar6;
      if (*(QAction **)(iVar11 + 0x128) == pQVar14) goto LAB_418eb420;
      iVar1 = FUN_418d6bc2(*(int *)(iVar11 + 0x10c) +
                           *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + local_58 * 0x10);
    } while ((iVar1 != 0) || (iVar1 = QAction::isSeparator(pQVar14), iVar1 != 0));
    iVar1 = QAction::isEnabled(pQVar14);
    if (iVar1 != 0) break;
  }
  if ((*(byte **)(iVar11 + 0x130) != (byte *)0x0) &&
     ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1e) < 0)) {
    iVar8 = *(int *)(*(int *)(this + 0x14) + 0x1c);
    iVar10 = *(int *)(*(int *)(this + 0x14) + 0x14);
    iVar1 = FUN_418e7b38(iVar11);
    iVar1 = ((iVar8 - iVar10) + 1) - iVar1;
    if ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1f) < 0) {
      iVar8 = FUN_418e7b38(iVar11);
      iVar1 = iVar1 - iVar8;
    }
    if ((int)((uint)*(byte *)(iVar11 + 0x160) << 0x1f) < 0) {
      piVar5 = (int *)QWidget::style((QWidget *)this);
      iVar8 = (**(code **)(*piVar5 + 0x70))(piVar5,0x1f,0,this);
      iVar1 = iVar1 - iVar8;
    }
    iVar8 = local_58 * 0x10 + *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + *(int *)(iVar11 + 0x10c);
    if (iVar1 < (iVar3 - iVar15) + local_54 + *(int *)(*(int *)(iVar11 + 0x130) + 4) +
                (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 4)) + 2) {
      iVar12 = 1;
    }
  }
LAB_418eb552:
  if (pQVar14 != (QAction *)0x0) goto LAB_418eb61a;
  goto LAB_418eb420;
  while( true ) {
    piVar5 = (int *)QWidget::style((QWidget *)this);
    iVar3 = (**(code **)(*piVar5 + 0x78))(piVar5,0xe,0,this,0);
    if (iVar3 != 0) break;
LAB_418eb586:
    do {
      local_58 = local_58 + -1;
      if (local_58 == -1) {
        piVar5 = (int *)QWidget::style((QWidget *)this);
        iVar3 = (**(code **)(*piVar5 + 0x78))(piVar5,0x4a,0,this,0);
        if (iVar3 == 0) goto LAB_418eb5a2;
        if (*(int *)(iVar11 + 0x130) != 0) {
          iVar12 = 1;
        }
        local_58 = *(int *)(*(int *)(iVar11 + 0x10c) + 4) + -1;
      }
      puVar6 = (undefined4 *)FUN_418ec7fc(iVar8,local_58);
      pQVar14 = (QAction *)*puVar6;
      if (*(QAction **)(iVar11 + 0x128) == pQVar14) goto LAB_418eb5a2;
      iVar3 = FUN_418d6bc2(*(int *)(iVar11 + 0x10c) +
                           *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + local_58 * 0x10);
    } while ((iVar3 != 0) || (iVar3 = QAction::isSeparator(pQVar14), iVar3 != 0));
    iVar3 = QAction::isEnabled(pQVar14);
    if (iVar3 != 0) break;
  }
  if ((*(byte **)(iVar11 + 0x130) != (byte *)0x0) &&
     ((int)((uint)**(byte **)(iVar11 + 0x130) << 0x1f) < 0)) {
    iVar3 = FUN_418e7b38(iVar11);
    if ((int)((uint)*(byte *)(iVar11 + 0x160) << 0x1f) < 0) {
      piVar5 = (int *)QWidget::style((QWidget *)this);
      iVar15 = (**(code **)(*piVar5 + 0x70))(piVar5,0x1f,0,this);
      iVar3 = iVar3 + iVar15;
    }
    iVar15 = local_58 * 0x10 + *(int *)(*(int *)(iVar11 + 0x10c) + 0xc) + *(int *)(iVar11 + 0x10c);
    if ((local_54 + *(int *)(*(int *)(iVar11 + 0x130) + 4)) - iVar3 <=
        (*(int *)(iVar15 + 0xc) - *(int *)(iVar15 + 4)) + 1) {
      iVar12 = 2;
    }
  }
  if (pQVar14 == (QAction *)0x0) {
LAB_418eb5a2:
    if ((int)((uint)*(byte *)(iVar11 + 0x160) << 0x1f) < 0) {
      *(byte *)(iVar11 + 0x160) = *(byte *)(iVar11 + 0x160) | 4;
    }
    goto LAB_418eb420;
  }
LAB_418eb61a:
  if ((*(int *)(iVar11 + 0x130) != 0) && (iVar12 != 0)) {
    QBasicTimer::stop();
    FUN_418eaa68(iVar11,pQVar14,iVar12,0);
  }
LAB_418eb63e:
  FUN_418ea630(iVar11,pQVar14,0xffffffff,0,0);
LAB_418eb420:
  QVar9 = (QKeyEvent)((byte)param_1[10] | 4);
LAB_418eb428:
  param_1[10] = QVar9;
  return;
}
