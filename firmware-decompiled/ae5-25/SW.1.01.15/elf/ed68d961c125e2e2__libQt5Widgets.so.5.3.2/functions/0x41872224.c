// 功能：实现 notify：处理相关业务逻辑；调用 QApplication::notify、QMessageLogger::warning、QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow、QObject::thread、QThread::currentThread，使用字符串 "default"，并访问全局量 LAB_418723d4，按多分支选择处理路径。
// 名称：notify
// 地址：0x41872224
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QApplication::notify(QObject*, QEvent*) */

uint __thiscall QApplication::notify(QApplication *this,QObject *param_1,QEvent *param_2)

{
  QEvent QVar1;
  QMouseEvent QVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  QWidget *pQVar6;
  int *piVar7;
  undefined4 uVar8;
  QMapNodeBase **ppQVar9;
  QEvent *pQVar10;
  int iVar11;
  int iVar12;
  Data *pDVar13;
  undefined4 *puVar14;
  uint uVar15;
  QMouseEvent *pQVar16;
  int iVar17;
  QMapNodeBase *pQVar18;
  QObject *pQVar19;
  QTabletEvent *pQVar20;
  QObject *pQVar21;
  QMapNodeBase *extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar22;
  float extraout_s2;
  float extraout_s3;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  QGesture *local_b4;
  QObject *local_b0;
  QMapNodeBase *local_ac;
  int local_a8;
  QGesture *local_a4;
  float local_a0;
  undefined8 local_9c;
  QMapNodeBase *local_94;
  float local_90;
  char *local_8c;
  char *local_88;
  char *local_84;
  undefined8 local_80;
  undefined4 local_78;
  QGesture *local_74;
  char *local_70;
  QMapNodeBase *local_6c;

  if (QCoreApplicationPrivate::is_app_closing != '\0') {
    return 1;
  }
  if (param_1 == (QObject *)0x0) {
    local_80._0_4_ = (QMapNodeBase *)0x1;
    local_80._4_4_ = (QObject *)0xae1;
    local_78 = (QGesture *)0x41998f8c;
    local_74 = (QGesture *)0x41999190;
    local_70 = "default";
    QMessageLogger::warning((char *)&local_80,"QApplication::notify: Unexpected null receiver");
    return 1;
  }
  pQVar21 = *(QObject **)(this + 4);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x19) < 0) {
    QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow((QWindow *)param_1,param_2);
  }
  uVar15 = (uint)*(ushort *)(param_2 + 8);
  if ((int)((uint)(byte)param_2[10] << 0x1e) < 0) {
    if (uVar15 < 8) {
      if (1 < uVar15) {
        QGuiApplicationPrivate::modifier_buttons = *(undefined4 *)(param_2 + 0xc);
        switch(uVar15) {
        case 3:
          QGuiApplicationPrivate::mouse_buttons =
               QGuiApplicationPrivate::mouse_buttons & ~*(uint *)(param_2 + 0x2c);
          break;
        default:
          QGuiApplicationPrivate::mouse_buttons =
               QGuiApplicationPrivate::mouse_buttons | *(uint *)(param_2 + 0x2c);
          break;
        case 5:
        case 6:
        case 7:
          goto switchD_418722a6_caseD_5;
        }
      }
    }
    else if (uVar15 < 0x5e) {
      if ((0x5b < uVar15) || (uVar15 == 0x57)) goto switchD_418722a6_caseD_5;
    }
    else if (uVar15 - 0xc2 < 3) {
switchD_418722a6_caseD_5:
      QGuiApplicationPrivate::modifier_buttons = *(undefined4 *)(param_2 + 0xc);
    }
  }
  if (*(int *)(pQVar21 + 0xb8) == 0) goto switchD_4187235a_caseD_3c;
  if (uVar15 < 0x65) {
    if (0x57 < uVar15) {
      uVar15 = 1 << (uVar15 - 0x58 & 0xff) & 0x1109;
      goto joined_r0x418723bc;
    }
    if (0x4e < uVar15) goto switchD_4187235a_caseD_41;
    if (0x3b < uVar15) {
      switch(uVar15) {
      case 0x3c:
      case 0x3d:
      case 0x3e:
      case 0x3f:
      case 0x40:
      case 0x44:
      case 0x45:
      case 0x47:
      case 0x4d:
      case 0x4e:
        goto switchD_4187235a_caseD_3c;
      default:
        goto switchD_4187235a_caseD_41;
      }
    }
    if (((uVar15 != 0x2b) && (uVar15 != 0x34)) && (uVar15 != 0xc)) goto switchD_4187235a_caseD_41;
  }
  else {
    if (0x15 < (uVar15 - 0xa4 & 0xffff)) goto switchD_4187235a_caseD_41;
    uVar15 = 1 << (uVar15 - 0xa4 & 0xff) & 0x20004f;
joined_r0x418723bc:
    if (uVar15 == 0) {
switchD_4187235a_caseD_41:
      iVar4 = QObject::thread();
      iVar5 = QThread::currentThread();
      if (iVar4 == iVar5) {
        if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x1f) < 0) {
          iVar4 = FUN_4188f610();
        }
        else {
          iVar4 = FUN_4188f824(*(undefined4 *)(pQVar21 + 0xb8),param_1,param_2);
        }
        if (iVar4 != 0) {
          return 1;
        }
      }
    }
  }
switchD_4187235a_caseD_3c:
  uVar15 = (uint)*(ushort *)(param_2 + 8);
  if (uVar15 == 0x1f) {
LAB_418723d4:
    QBasicTimer::stop();
LAB_418723dc:
    QBasicTimer::stop();
  }
  else {
    if (0x1f < uVar15) {
      if (uVar15 != 99) {
        if (uVar15 == 0x7a) {
          iVar4 = 0x401;
          while ((pQVar6 = (QWidget *)activePopupWidget(), pQVar6 != (QWidget *)0x0 &&
                 (iVar4 = iVar4 + -1, iVar4 != 0))) {
            QWidget::close(pQVar6);
          }
        }
        goto LAB_418723f2;
      }
      goto LAB_418723d4;
    }
    if (uVar15 == 0xb) goto LAB_418723dc;
    if (uVar15 < 0xc) {
      if (uVar15 < 5) {
        if (1 < uVar15) goto LAB_418723d4;
      }
      else if (uVar15 - 6 < 4) goto LAB_418723d4;
    }
  }
LAB_418723f2:
  if (*(short *)(param_2 + 8) == 6) {
    if (((-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x1f)) &&
        (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x19))) &&
       (iVar4 = QMetaObject::cast((QObject *)&QGraphicsWidget::staticMetaObject), iVar4 == 0))
    goto switchD_4187253c_caseD_c3;
    if (*(int *)(param_2 + 0x18) + 0xfeffffffU < 2) {
      DAT_41a3a4ec = 1;
    }
    else if (*(int *)(param_2 + 0x18) + 0xfeffffeeU < 4) {
      DAT_41a3a4ec = 1;
    }
    else {
      DAT_41a3a4ec = 0;
    }
  }
  local_d0 = *(byte *)(*(int *)(param_1 + 4) + 0x10) & 1;
  if (((*(byte *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0) ||
     (uVar15 = (uint)*(ushort *)(param_2 + 8), 0xca < uVar15)) {
switchD_4187253c_caseD_c3:
    uVar15 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)param_1);
    return uVar15;
  }
  local_d4 = 0;
  if (0xc1 < uVar15) {
    switch(uVar15) {
    case 0xc2:
      iVar4 = FUN_418739be(param_1,0x79);
      local_80 = CONCAT44(local_80._4_4_,(QMapNodeBase *)local_80);
      if ((iVar4 != 0) &&
         (local_80 = CONCAT44(local_80._4_4_,(QMapNodeBase *)local_80),
         (int)((uint)(byte)param_2[10] << 0x1e) < 0)) {
        local_80 = QTouchEvent::TouchPoint::pos();
        FUN_4187399e(&local_94,&local_80);
        QApplicationPrivate::giveFocusAccordingToFocusPolicy
                  ((QApplicationPrivate *)param_1,param_2,local_94,local_90);
      }
      while( true ) {
        local_d4 = FUN_418739be(param_1,0x79);
        *(QObject **)(param_2 + 0x18) = param_1;
        param_2[10] = (QEvent)((byte)param_2[10] & 0xfb | (byte)((local_d4 & 1) << 2));
        FUN_41873a02(&local_ac,param_1);
        if (local_d4 != 0) {
          local_d4 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)param_1);
        }
        QVar1 = param_2[10];
        local_cc = ((byte)QVar1 & 7) >> 2;
        pQVar10 = (QEvent *)0x0;
        if (((local_ac != (QMapNodeBase *)0x0) &&
            (pQVar10 = (QEvent *)0x0, *(uint *)(local_ac + 4) != 0)) &&
           (pQVar10 = (QEvent *)0x0, local_a8 != 0)) {
          if (local_d4 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = local_cc;
          }
          QWidget::setAttribute(param_1,0x7a,uVar15);
          pQVar10 = (QEvent *)param_1;
        }
        param_2[10] = (QEvent)((byte)param_2[10] & 0xfd);
        if ((local_d4 != 0) && (((byte)QVar1 & 4) != 0)) break;
        if (((local_ac == (QMapNodeBase *)0x0) || (*(uint *)(local_ac + 4) == 0)) ||
           ((local_a8 == 0 || (*(int *)(*(int *)(pQVar10 + 0x14) + 8) << 0x1f < 0))))
        goto LAB_41872d52;
        iVar4 = FUN_418739be(pQVar10,0x49);
        if (iVar4 != 0) goto LAB_41872d52;
        QWidget::pos();
        param_1 = *(QObject **)(*(int *)(pQVar10 + 4) + 8);
        *(QObject **)(param_2 + 0x18) = param_1;
        for (iVar4 = 0;
            iVar4 < *(int *)(*(int *)(param_2 + 0x24) + 0xc) -
                    *(int *)(*(int *)(param_2 + 0x24) + 8); iVar4 = iVar4 + 1) {
          FUN_418742ce(param_2 + 0x24);
          iVar5 = *(int *)(param_2 + 0x24) + 0x10;
          iVar12 = iVar4 + *(int *)(*(int *)(param_2 + 0x24) + 8);
          QTouchEvent::TouchPoint::rect();
          local_80._0_4_ = extraout_s0;
          local_80._4_4_ = (QObject *)extraout_s1;
          local_78 = (QGesture *)extraout_s2;
          local_74 = (QGesture *)extraout_s3;
          FUN_41873984(&local_94,&local_a4);
          iVar11 = *(int *)(iVar5 + iVar12 * 4);
          local_80._0_4_ = (QMapNodeBase *)((float)local_94 - (float)local_78 * 0.5);
          local_80._4_4_ = (QObject *)(local_90 - (float)local_74 * 0.5);
          *(QMapNodeBase **)(iVar11 + 0xc) = (QMapNodeBase *)local_80;
          *(QObject **)(iVar11 + 0x10) = local_80._4_4_;
          *(QGesture **)(iVar11 + 0x14) = local_78;
          *(QGesture **)(iVar11 + 0x18) = local_74;
          uVar22 = QTouchEvent::TouchPoint::startPos();
          local_9c = uVar22;
          FUN_41873984(&local_94,&local_a4);
          iVar11 = *(int *)(iVar5 + iVar12 * 4);
          *(float *)(iVar11 + 0x48) = local_9c._4_4_ + local_90;
          *(float *)(iVar11 + 0x44) = (float)(QGesture *)local_9c + (float)local_94;
          uVar22 = QTouchEvent::TouchPoint::lastPos();
          local_9c = uVar22;
          FUN_41873984(&local_94,&local_a4);
          iVar5 = *(int *)(iVar5 + iVar12 * 4);
          *(float *)(iVar5 + 0x68) = local_9c._4_4_ + local_90;
          *(float *)(iVar5 + 100) = (float)(QGesture *)local_9c + (float)local_94;
        }
        FUN_4186e0e4(&local_ac);
        if (param_1 == (QObject *)0x0) goto LAB_41872d40;
      }
      for (iVar4 = 0;
          iVar4 < *(int *)(*(int *)(param_2 + 0x24) + 0xc) - *(int *)(*(int *)(param_2 + 0x24) + 8);
          iVar4 = iVar4 + 1) {
        pQVar18 = *(QMapNodeBase **)(param_2 + 0x1c);
        uVar8 = QTouchEvent::TouchPoint::id();
        local_80._0_4_ = pQVar18;
        local_80._4_4_ = (QObject *)uVar8;
        iVar5 = FUN_41874544(pQVar21 + 0x7c,&local_80);
        FUN_4186e10c(iVar5 + 8,pQVar10);
      }
      local_cc = local_d4;
LAB_41872d52:
      FUN_4186e0e4(&local_ac);
LAB_41872d40:
      param_2[10] = (QEvent)((byte)param_2[10] & 0xfb | (byte)((local_cc & 1) << 2));
      return local_d4;
    case 0xc5:
      do {
        param_2[10] = (QEvent)((byte)param_2[10] & 0xfb);
        uVar15 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)param_1);
        if ((uVar15 != 0) && ((int)((uint)(byte)param_2[10] << 0x1d) < 0)) {
          return 1;
        }
        if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
          return uVar15;
        }
        param_1 = *(QObject **)(*(int *)(param_1 + 4) + 8);
      } while (param_1 != (QObject *)0x0);
      return uVar15;
    case 0xc6:
    case 0xca:
      QGestureEvent::gestures();
      QVar1 = param_2[10];
      pQVar19 = param_1;
      do {
        iVar4 = 0;
        iVar5 = *(int *)(pQVar19 + 4);
        local_a4 = (QGesture *)&QListData::shared_null;
        while (iVar4 < (int)(*(uint *)(local_ac + 0xc) - *(uint *)(local_ac + 8))) {
          local_80._0_4_ = *(QMapNodeBase **)(local_ac + (*(uint *)(local_ac + 8) + iVar4 + 4) * 4);
          uVar15 = QGesture::gestureType((QGesture *)(QMapNodeBase *)local_80);
          FUN_418748ac(iVar5 + 0xe8);
          iVar11 = *(int *)(*(int *)(iVar5 + 0xe8) + 0xc);
          if (iVar11 == 0) {
LAB_41872dfe:
            iVar12 = *(int *)(iVar5 + 0xe8) + 8;
          }
          else {
            iVar12 = 0;
            do {
              if (*(uint *)(iVar11 + 0xc) < uVar15) {
                iVar17 = *(int *)(iVar11 + 8);
              }
              else {
                iVar17 = *(int *)(iVar11 + 4);
                iVar12 = iVar11;
              }
              iVar11 = iVar17;
            } while (iVar17 != 0);
            if ((iVar12 == 0) || (uVar15 < *(uint *)(iVar12 + 0xc))) goto LAB_41872dfe;
          }
          FUN_418748ac(iVar5 + 0xe8);
          if ((iVar12 == *(int *)(iVar5 + 0xe8) + 8) ||
             (((iVar11 = QGesture::state((QGesture *)(QMapNodeBase *)local_80), iVar11 != 1 &&
               (param_1 != pQVar19)) && (-1 < *(int *)(iVar12 + 0x10) << 0x1e)))) {
            iVar4 = iVar4 + 1;
          }
          else {
            if ((-1 < iVar4) && (iVar4 < (int)(*(uint *)(local_ac + 0xc) - *(uint *)(local_ac + 8)))
               ) {
              if (1 < *(uint *)local_ac) {
                pQVar18 = local_ac + (*(uint *)(local_ac + 8) + 4) * 4;
                pDVar13 = (Data *)QListData::detach((int)&local_ac);
                FUN_4186ed10(local_ac + (*(uint *)(local_ac + 8) + 4) * 4,
                             local_ac + (*(uint *)(local_ac + 0xc) + 4) * 4,pQVar18);
                iVar11 = FUN_4186e0b6(pDVar13);
                if (iVar11 == 0) {
                  QListData::dispose(pDVar13);
                }
              }
              QListData::remove((int)&local_ac);
            }
            FUN_41874390(&local_a4,(QGestureEvent *)&local_80);
          }
        }
        if (*(int *)(local_a4 + 0xc) != *(int *)(local_a4 + 8)) {
          QGestureEvent::QGestureEvent((QGestureEvent *)&local_80,(QList *)&local_a4);
          uVar15 = (uint)local_78 & 0xfffd0000;
          local_78._3_1_ = (undefined1)(uVar15 >> 0x18);
          local_78._0_2_ = (undefined2)(*(uint *)(param_2 + 8) & 0x2ffff);
          local_78._0_3_ =
               CONCAT12((byte)(uVar15 >> 0x10) & 0xfb |
                        (byte)((*(uint *)(param_2 + 8) & 0x2ffff) >> 0x10) | (byte)QVar1 & 4,
                        (undefined2)local_78);
          if (local_6c != *(QMapNodeBase **)(param_2 + 0x14)) {
            FUN_4187468c(&local_94,param_2 + 0x14);
            pQVar18 = local_6c;
            local_6c = local_94;
            local_94 = pQVar18;
            iVar4 = FUN_4186e0b6();
            pQVar18 = local_94;
            if (iVar4 == 0) {
              iVar4 = *(int *)(local_94 + 0xc);
              if (iVar4 != 0) {
                FUN_418747c2(iVar4);
                QMapDataBase::freeTree(pQVar18,iVar4);
              }
              QMapDataBase::freeData((QMapDataBase *)pQVar18);
            }
          }
          local_d4 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)pQVar19);
          param_2[10] = (QEvent)((byte)param_2[10] & 0xfd);
          uVar15 = (uint)local_78 >> 0x10;
          for (iVar4 = 0; iVar4 < *(int *)(local_a4 + 0xc) - *(int *)(local_a4 + 8);
              iVar4 = iVar4 + 1) {
            local_9c._0_4_ = *(QGesture **)(local_a4 + (*(int *)(local_a4 + 8) + iVar4 + 4) * 4);
            if (((uVar15 & 4) == 0) &&
               (iVar5 = QGestureEvent::isAccepted((QGestureEvent *)&local_80,(QGesture *)local_9c),
               iVar5 == 0)) {
              FUN_41874390(&local_ac,&local_9c);
            }
            else {
              local_94 = (QMapNodeBase *)QGesture::gestureType((QGesture *)local_9c);
              puVar14 = (undefined4 *)FUN_41874932(param_2 + 0x18,&local_94);
              *puVar14 = pQVar19;
              QGestureEvent::setAccepted((QGesture *)param_2,SUB41((QGesture *)local_9c,0));
            }
          }
          QGestureEvent::~QGestureEvent((QGestureEvent *)&local_80);
        }
        if ((*(uint *)(local_ac + 0xc) == *(uint *)(local_ac + 8)) ||
           (*(int *)(*(int *)(pQVar19 + 0x14) + 8) << 0x1f < 0)) {
          FUN_41873dbe((QList *)&local_a4);
          goto LAB_41872fca;
        }
        pQVar19 = *(QObject **)(*(int *)(pQVar19 + 4) + 8);
        FUN_41873dbe((QList *)&local_a4);
        if (pQVar19 == (QObject *)0x0) {
LAB_41872fca:
          FUN_418746d2(&local_80,&local_ac);
          local_74 = (QGesture *)
                     ((QMapNodeBase *)local_80 + *(int *)((QMapNodeBase *)local_80 + 0xc) * 4 + 0x10
                     );
          for (local_78 = (QGesture *)
                          ((QMapNodeBase *)local_80 +
                          *(int *)((QMapNodeBase *)local_80 + 8) * 4 + 0x10);
              local_80._4_4_ = (QObject *)0x1, local_78 != local_74; local_78 = local_78 + 4) {
            uVar8 = *(undefined4 *)local_78;
            local_80._4_4_ = (QObject *)0x1;
            do {
              QGestureEvent::setAccepted((QGesture *)param_2,SUB41(uVar8,0));
              local_80._4_4_ = (QObject *)((int)local_80._4_4_ + -1);
            } while (local_80._4_4_ != (QObject *)0x0);
          }
          FUN_41873dbe(&local_80);
          param_2[10] = (QEvent)((byte)param_2[10] & 0xfb);
          FUN_41873dbe(&local_ac);
          return local_d4;
        }
      } while( true );
    case 199:
      QGuiApplication::inputMethod();
      QInputMethod::show();
      return 0;
    case 200:
      QGuiApplication::inputMethod();
      QInputMethod::hide();
      return 0;
    }
    goto switchD_4187253c_caseD_c3;
  }
  if (uVar15 == 0x3c) {
    iVar4 = QWidget::window((QWidget *)param_1);
    iVar4 = *(int *)(*(int *)(iVar4 + 4) + 0x40);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
      while ((((iVar4 = QWidget::isEnabled(), iVar4 == 0 ||
               (iVar4 = QWidget::acceptDrops((QWidget *)param_1), iVar4 == 0)) ||
              (local_d4 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)param_1),
              local_d4 == 0)) || (-1 < (int)((uint)(byte)param_2[10] << 0x1d)))) {
        if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
          return local_d4;
        }
        FUN_4187399e(&local_9c,param_2 + 0xc);
        QWidget::mapToParent((QPoint *)&local_94);
        FUN_41873984(&local_80,(QPoint *)&local_94);
        param_1 = *(QObject **)(*(int *)(param_1 + 4) + 8);
        *(QMapNodeBase **)(param_2 + 0xc) = (QMapNodeBase *)local_80;
        *(QObject **)(param_2 + 0x10) = local_80._4_4_;
        if (param_1 == (QObject *)0x0) {
          return local_d4;
        }
      }
      pQVar21 = (QObject *)QDragManager::self();
LAB_41872a68:
      QDragManager::setCurrentTarget(pQVar21,SUB41(param_1,0));
      return local_d4;
    }
    goto switchD_4187253c_caseD_c3;
  }
  if (0x3c < uVar15) {
    if (uVar15 == 0x57) {
LAB_41872640:
      local_a4 = *(QGesture **)(param_2 + 0x14);
      local_a0 = *(float *)(param_2 + 0x18);
      pQVar19 = param_1;
      while( true ) {
        if (param_1 == pQVar19) {
          pQVar20 = (QTabletEvent *)param_2;
        }
        else {
          pQVar20 = (QTabletEvent *)&local_80;
        }
        QTabletEvent::QTabletEvent
                  (*(QTabletEvent **)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),
                   *(undefined4 *)(param_2 + 0x40),(QTabletEvent *)&local_80,
                   *(undefined2 *)(param_2 + 8),&local_a4,param_2 + 0x1c,
                   *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
                   *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                   *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0xc),
                   *(undefined8 *)(param_2 + 0x48));
        local_78._0_3_ =
             CONCAT12(local_78._2_1_ & 0xfd | (byte)param_2[10] & 2,(undefined2)local_78);
        uVar15 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)pQVar19);
        QVar1 = *(QEvent *)(pQVar20 + 10);
        param_2[10] = (QEvent)((byte)param_2[10] & 0xfd);
        if (((uVar15 != 0) && (((byte)QVar1 & 4) != 0)) ||
           ((*(int *)(*(int *)(pQVar19 + 0x14) + 8) << 0x1f < 0 ||
            (iVar4 = FUN_418739be(pQVar19,0x49), iVar4 != 0)))) break;
        QWidget::pos();
        FUN_41873984(&local_94,&local_9c);
        pQVar19 = *(QObject **)(*(int *)(pQVar19 + 4) + 8);
        local_a4 = (QGesture *)((float)local_a4 + (float)local_94);
        local_a0 = local_a0 + local_90;
        QTabletEvent::~QTabletEvent((QTabletEvent *)&local_80);
        if (pQVar19 == (QObject *)0x0) {
LAB_41872728:
          DAT_41a3a4f8 = ((byte)QVar1 & 4) != 0;
          param_2[10] = (QEvent)((byte)param_2[10] & 0xfb | DAT_41a3a4f8 << 2);
          return uVar15;
        }
      }
      QTabletEvent::~QTabletEvent((QTabletEvent *)&local_80);
      goto LAB_41872728;
    }
    if (uVar15 < 0x58) {
      if (uVar15 - 0x3d < 3) {
        iVar4 = QWidget::window((QWidget *)param_1);
        iVar4 = *(int *)(*(int *)(iVar4 + 4) + 0x40);
        if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
          QDragManager::self();
          pQVar10 = (QEvent *)QDragManager::currentTarget();
          if (pQVar10 == (QEvent *)0x0) {
            return 0;
          }
          if ((*(byte *)(*(int *)(pQVar10 + 4) + 0x10) & 1) == 0) {
            return *(byte *)(*(int *)(pQVar10 + 4) + 0x10) & 1;
          }
          local_d0 = 0;
        }
        else {
          pQVar10 = (QEvent *)param_1;
        }
        if ((*(ushort *)(param_2 + 8) & 0xfffd) == 0x3d) {
          do {
            if (pQVar10 == (QEvent *)param_1) break;
            FUN_4187399e(&local_9c,param_2 + 0xc);
            QWidget::mapToParent((QPoint *)&local_94);
            FUN_41873984(&local_80,(QPoint *)&local_94);
            param_1 = *(QObject **)(*(int *)(param_1 + 4) + 8);
            *(QMapNodeBase **)(param_2 + 0xc) = (QMapNodeBase *)local_80;
            *(QObject **)(param_2 + 0x10) = local_80._4_4_;
          } while (param_1 != (QObject *)0x0);
        }
        local_d4 = QApplicationPrivate::notify_helper(pQVar21,pQVar10);
        if (*(short *)(param_2 + 8) == 0x3d) {
          return local_d4;
        }
        if (local_d0 != 0) {
          return local_d4;
        }
        pQVar21 = (QObject *)QDragManager::self();
        param_1 = (QObject *)0x0;
        goto LAB_41872a68;
      }
    }
    else if (uVar15 - 0x5c < 2) goto LAB_41872640;
    goto switchD_4187253c_caseD_c3;
  }
  if (uVar15 < 8) {
    if (uVar15 < 6) {
      if (3 < uVar15 - 2) goto switchD_4187253c_caseD_c3;
      FUN_4187399e(&local_b4,param_2 + 0x14);
      if (((int)((uint)(byte)param_2[10] << 0x1e) < 0) &&
         (((*(short *)(param_2 + 8) == 5 ||
           (QApplicationPrivate::giveFocusAccordingToFocusPolicy
                      ((QApplicationPrivate *)param_1,param_2,local_b4,local_b0),
           *(short *)(param_2 + 8) == 5)) && (*(int *)(param_2 + 0x30) == 0)))) {
        pQVar19 = pQVar21 + 0xb0;
        FUN_4186e10c(pQVar19,param_1);
        *(QGesture **)(pQVar21 + 0x98) = local_b4;
        *(QObject **)(pQVar21 + 0x9c) = local_b0;
        FUN_4187399e(&local_80,param_2 + 0x24);
        *(QMapNodeBase **)(pQVar21 + 0xa0) = (QMapNodeBase *)local_80;
        *(QObject **)(pQVar21 + 0xa4) = local_80._4_4_;
        pQVar6 = (QWidget *)FUN_4186e0fe(pQVar19);
        piVar7 = (int *)QWidget::style(pQVar6);
        uVar8 = FUN_4186e0fe(pQVar19);
        pQVar19 = (QObject *)(**(code **)(*piVar7 + 0x78))(piVar7,99,0,uVar8,0);
        if (*(int *)(pQVar21 + 0x94) != 0) {
          pQVar19 = (QObject *)0x14;
        }
        QBasicTimer::start((int)(pQVar21 + 0x90),pQVar19);
      }
      FUN_41873a02(&local_ac,param_1);
      pQVar19 = param_1;
      do {
        uVar3 = *(undefined2 *)(param_2 + 8);
        FUN_41873984(&local_9c,&local_b4);
        FUN_4187399e(&local_a4,param_2 + 0x24);
        FUN_41873984(&local_94,&local_a4);
        QMouseEvent::QMouseEvent
                  ((QMouseEvent *)&local_80,uVar3,&local_9c,param_2 + 0x1c,&local_94,
                   *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                   *(undefined4 *)(param_2 + 0xc));
        local_70 = *(char **)(param_2 + 0x10);
        local_78._0_3_ =
             CONCAT12(local_78._2_1_ & 0xfd | (byte)param_2[10] & 2,(undefined2)local_78);
        uVar8 = QMouseEvent::flags();
        QGuiApplicationPrivate::setMouseEventFlags((QMouseEvent *)&local_80,uVar8);
        iVar4 = FUN_418739be(pQVar19,2);
        if (((iVar4 == 0) && (*(short *)(param_2 + 8) == 5)) && (*(int *)(param_2 + 0x30) == 0)) {
          if (param_1 == pQVar19) {
            pQVar10 = param_2;
          }
          else {
            pQVar10 = (QEvent *)&local_80;
          }
          iVar4 = 0;
          while (*(int *)(pQVar21 + 0x1c) != 0) {
            iVar5 = *(int *)(*(int *)(pQVar21 + 0x1c) + 0x10);
            if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar4) break;
            piVar7 = (int *)FUN_4186e0fe(*(undefined4 *)
                                          (iVar5 + (*(int *)(iVar5 + 8) + iVar4) * 4 + 0x10));
            if (piVar7 != (int *)0x0) {
              if (*(int *)(piVar7[1] + 0x20) == *(int *)(*(int *)(pQVar19 + 4) + 0x20)) {
                iVar5 = (**(code **)(*piVar7 + 0x18))(piVar7,pQVar19,pQVar10);
                if (iVar5 != 0) break;
              }
              else {
                local_94 = (QMapNodeBase *)0x1;
                local_90 = 4.28377e-42;
                local_8c =
                "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qapplication.cpp"
                ;
                local_88 = "virtual bool QApplication::notify(QObject*, QEvent*)";
                local_84 = "default";
                QMessageLogger::warning
                          ((char *)&local_94,
                           "QApplication: Object event filter cannot be in a different thread.");
              }
            }
            iVar4 = iVar4 + 1;
          }
          local_d4 = local_d0;
        }
        else {
          QWidget::setAttribute(pQVar19,0x36,0);
          local_d4 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)pQVar19);
          param_2[10] = (QEvent)((byte)param_2[10] & 0xfd);
        }
        if (param_1 == pQVar19) {
          pQVar16 = (QMouseEvent *)param_2;
        }
        else {
          pQVar16 = (QMouseEvent *)&local_80;
        }
        QVar2 = pQVar16[10];
        if (((local_d4 != 0) && (((byte)QVar2 & 4) != 0)) ||
           ((*(int *)(*(int *)(pQVar19 + 0x14) + 8) << 0x1f < 0 ||
            (iVar4 = FUN_418739be(pQVar19,0x49), iVar4 != 0)))) {
          QMouseEvent::~QMouseEvent((QMouseEvent *)&local_80);
          break;
        }
        QWidget::pos();
        local_b4 = local_b4 + (int)local_94;
        local_b0 = local_b0 + (int)local_90;
        pQVar19 = *(QObject **)(*(int *)(pQVar19 + 4) + 8);
        QMouseEvent::~QMouseEvent((QMouseEvent *)&local_80);
      } while (pQVar19 != (QObject *)0x0);
      param_2[10] = (QEvent)((byte)param_2[10] & 0xfb | (((byte)QVar2 & 4) != 0) << 2);
      if (*(short *)(param_2 + 8) == 5) {
        ppQVar9 = &local_ac;
        iVar4 = FUN_4186e0fe(ppQVar9);
        if (iVar4 == 0) goto LAB_418725c0;
        FUN_4187399e((QMouseEvent *)&local_80,param_2 + 0x14);
        local_b4 = (QGesture *)(QMapNodeBase *)local_80;
        local_b0 = local_80._4_4_;
        QWidget::mapFromGlobal((QPoint *)&local_80);
        iVar5 = (int)local_b4 - (int)(QMapNodeBase *)local_80;
        iVar4 = (int)local_b0 - (int)local_80._4_4_;
        do {
          iVar11 = FUN_418739be(param_1,0x4a);
          if (iVar11 != 0) {
            iVar11 = activePopupWidget();
            if (iVar11 != 0) {
              iVar11 = activePopupWidget();
              iVar12 = QWidget::window((QWidget *)param_1);
              if (iVar11 != iVar12) goto LAB_4187294e;
            }
            FUN_41873984(&local_9c,&local_b4);
            local_a4 = local_b4 + -iVar5;
            local_a0 = (float)((int)local_b0 - iVar4);
            FUN_41873984(&local_94,&local_a4);
            QHoverEvent::QHoverEvent
                      ((QHoverEvent *)&local_80,0x81,&local_9c,&local_94,
                       *(undefined4 *)(param_2 + 0xc));
            QApplicationPrivate::notify_helper(pQVar21,(QEvent *)param_1);
            QHoverEvent::~QHoverEvent((QHoverEvent *)&local_80);
          }
LAB_4187294e:
          if ((*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) ||
             (iVar11 = FUN_418739be(param_1,0x49), iVar11 != 0)) break;
          QWidget::pos();
          local_b4 = local_b4 + (int)(QMapNodeBase *)local_80;
          local_b0 = local_b0 + (int)local_80._4_4_;
          param_1 = *(QObject **)(*(int *)(param_1 + 4) + 8);
        } while (param_1 != (QObject *)0x0);
      }
      FUN_4187399e((QMouseEvent *)&local_80,param_2 + 0x24);
      *(QMapNodeBase **)(pQVar21 + 0xa8) = (QMapNodeBase *)local_80;
      *(QObject **)(pQVar21 + 0xac) = local_80._4_4_;
      ppQVar9 = &local_ac;
      goto LAB_418725c0;
    }
  }
  else if (uVar15 != 0x33) goto switchD_4187253c_caseD_c3;
  QVar1 = param_2[10];
  local_80._0_4_ = (QMapNodeBase *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  ppQVar9 = (QMapNodeBase **)&local_80;
  local_80._4_4_ = param_1;
  while( true ) {
    param_2[10] = (QEvent)((byte)param_2[10] & 0xfb | (((byte)QVar1 & 4) != 0) << 2);
    local_d4 = QApplicationPrivate::notify_helper(pQVar21,(QEvent *)param_1);
    if (((local_d4 != 0) && ((int)((uint)(byte)param_2[10] << 0x1d) < 0)) ||
       (iVar4 = FUN_4186e0fe(ppQVar9), iVar4 == 0)) break;
    if ((*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) ||
       (param_1 = *(QObject **)(*(int *)(param_1 + 4) + 8), param_1 == (QObject *)0x0)) break;
  }
  DAT_41a3a4ec = 0;
LAB_418725c0:
  FUN_4186e0e4(ppQVar9);
  return local_d4;
}
