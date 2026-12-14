// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGestureEvent::widget、QMetaObject::cast、QGestureEvent::gestures、QWidget::mapFromGlobal、VectorSignedToFloat，操作全局量 LAB_4196f96e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196f090
// 地址：0x4196f090
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196f090(int param_1,QGestureEvent *param_2)

{
  int iVar1;
  Node *pNVar2;
  QGesture *pQVar3;
  QWidget *pQVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  Node *pNVar9;
  int iVar10;
  int iVar11;
  QObject *pQVar12;
  int iVar13;
  QGraphicsItem *this;
  undefined4 uVar14;
  uint in_fpscr;
  float fVar15;
  float fVar17;
  undefined8 uVar16;
  int local_128;
  undefined1 auStack_10c [4];
  Node *local_108;
  Node *local_104;
  Node *pNStack_100;
  int local_fc;
  Node *local_f8;
  Node *local_f4;
  Node *local_f0;
  QGesture *local_ec;
  QGesture *local_e8;
  QGesture *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  QTransform aQStack_d8 [44];
  QGesture *local_ac;
  QObject *pQStack_a8;
  undefined8 local_80;
  int local_78 [9];
  Node *local_54;
  int local_50;
  int *local_4c [10];

  iVar1 = QGestureEvent::widget(param_2);
  if ((iVar1 != 0) &&
     (iVar1 = QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject), iVar1 != 0)) {
    QGestureEvent::gestures();
    local_54 = (Node *)0x0;
    local_50 = 0;
    local_108 = (Node *)&QHashData::shared_null;
    QWidget::mapFromGlobal((QPoint *)&local_e0);
    fVar17 = (float)VectorSignedToFloat(local_dc,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat(local_e0,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::fromTranslate(fVar15,fVar17);
    QGraphicsView::viewportTransform();
    QTransform::inverted((bool *)&local_54);
    QTransform::operator*(aQStack_d8,(QTransform *)&local_ac);
    FUN_4188cc0c(&local_54,auStack_10c);
    while (iVar1 = FUN_4188fad0(&local_54), iVar1 != 0) {
      local_ac = (QGesture *)*local_4c[0];
      for (; local_50 != 0; local_50 = local_50 + -1) {
        iVar1 = QGesture::hasHotSpot(local_ac);
        if (iVar1 == 0) {
          iVar1 = *(int *)(local_ac + 4);
          *(undefined4 *)(iVar1 + 0x50) = 0;
          *(undefined4 *)(iVar1 + 0x54) = 0;
        }
        else {
          local_80 = QGesture::hotSpot(local_ac);
          iVar1 = *(int *)(local_ac + 4);
          uVar16 = QTransform::map((QPointF *)aQStack_d8);
          *(undefined8 *)(iVar1 + 0x50) = uVar16;
        }
        local_80._0_4_ = (Node *)0x0;
        iVar1 = FUN_4197101e(param_1 + 0x18c,(QTransform *)&local_ac,&local_80);
        if ((iVar1 == 0) && (iVar1 = QGesture::state(local_ac), iVar1 == 1)) {
          FUN_418908e0(&local_80,&local_108,(QTransform *)&local_ac);
        }
      }
      local_4c[0] = local_4c[0] + 1;
    }
    FUN_41873dbe(&local_54);
    iVar1 = param_1 + 0x180;
    if (*(int *)(local_108 + 0xc) != 0) {
      iVar13 = param_1 + 0x184;
      local_f8 = (Node *)&QHashData::shared_null;
      local_f4 = (Node *)&QHashData::shared_null;
      FUN_41969118(param_1,&local_108,0,iVar13,0,&local_f8,&local_f4);
      local_54 = (Node *)&QListData::shared_null;
      FUN_41971e2c(&local_54,*(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc));
      for (pNVar2 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x184));
          *(Node **)(param_1 + 0x184) != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
        FUN_419711ac(&local_54,pNVar2 + 8);
      }
      pNVar2 = *(Node **)(param_1 + 0x180);
      *(Node **)(param_1 + 0x180) = local_54;
      local_54 = pNVar2;
      FUN_41970768(&local_54);
      FUN_41971df0(&local_80,iVar1);
      FUN_41971e0e(&local_54,iVar1);
      FUN_41969dd0((Node *)local_80,local_54);
      if (*(int *)(local_f4 + 0xc) != 0) {
        local_128 = 0;
        while( true ) {
          iVar10 = *(int *)(param_1 + 0x180);
          if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) <= local_128) break;
          pQVar12 = *(QObject **)(iVar10 + (*(int *)(iVar10 + 8) + local_128) * 4 + 0x10);
          pQVar3 = (QGesture *)0x0;
          if (pQVar12 != (QObject *)0x0) {
            pQVar3 = (QGesture *)QtSharedPointer::ExternalRefCountData::getAndRef(pQVar12);
          }
          local_ac = pQVar3;
          pQStack_a8 = pQVar12;
          local_80._0_4_ = (Node *)FUN_4186e0fe(&local_ac);
          FUN_41971b08((QGestureEvent *)&local_54,iVar13,(QList *)&local_80);
          FUN_41890570(&local_f0,&local_f4);
          FUN_4189084c(&local_f0,(QGestureEvent *)&local_54);
          FUN_4188fa1c((QGestureEvent *)&local_54);
          if (*(int *)(local_f0 + 0xc) == 0) {
            FUN_4188fa1c(&local_f0);
          }
          else {
            FUN_41971e44((QList *)&local_80,&local_f0);
            QGestureEvent::QGestureEvent((QGestureEvent *)&local_54,(QList *)&local_80);
            FUN_41873dbe((QList *)&local_80);
            local_4c[0] = (int *)CONCAT22(local_4c[0]._2_2_,0xca);
            pQVar4 = (QWidget *)QGestureEvent::widget(param_2);
            QGestureEvent::setWidget((QGestureEvent *)&local_54,pQVar4);
            local_4c[0] = (int *)((uint)local_4c[0] & 0xfffbffff);
            FUN_41890666((QList *)&local_80,&local_f0);
            while (iVar10 = FUN_4188fae8((QList *)&local_80), iVar10 != 0) {
              uVar14 = *(undefined4 *)(local_78[0] + 8);
              for (; local_80._4_4_ != 0; local_80._4_4_ = local_80._4_4_ + -1) {
                QGestureEvent::setAccepted((QGesture *)&local_54,SUB41(uVar14,0));
              }
              FUN_4188fe2c(local_78);
            }
            FUN_4188fa1c((QList *)&local_80);
            iVar10 = FUN_4186e0fe(&local_ac);
            if (iVar10 != 0) {
              iVar10 = iVar10 + 8;
            }
            FUN_41969706(param_1,iVar10,&local_54);
            FUN_41890666((QList *)&local_80,&local_f0);
            while (iVar10 = FUN_4188fae8((QList *)&local_80), iVar10 != 0) {
              local_ec = *(QGesture **)(local_78[0] + 8);
              for (; local_80._4_4_ != 0; local_80._4_4_ = local_80._4_4_ + -1) {
                if (((int)(((uint)local_4c[0] >> 0x10) << 0x1d) < 0) ||
                   (iVar10 = QGestureEvent::isAccepted((QGestureEvent *)&local_54,local_ec),
                   iVar10 != 0)) {
                  FUN_4189077e(&local_f4,&local_ec);
                  pQVar3 = (QGesture *)FUN_4186e0fe(&local_ac);
                  if (pQVar3 != (QGesture *)0x0) {
                    local_e4 = pQVar3;
                    FUN_41970fb6(param_1 + 0x18c,&local_ec,&local_e4);
                    FUN_41970bac(iVar13);
                    pNVar2 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x184));
                    FUN_41970bac(iVar13);
                    pNVar9 = *(Node **)(param_1 + 0x184);
                    for (; pNVar9 != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
                      FUN_4189077e(pNVar2 + 0xc,&local_ec);
                    }
                    local_e8 = (QGesture *)FUN_4186e0fe(&local_ac);
                    uVar14 = FUN_41971b48(iVar13,&local_e8);
                    FUN_418908e0(&local_e4,uVar14,&local_ec);
                  }
                }
                piVar5 = (int *)FUN_41970f72(param_1 + 0x18c,&local_ec,0);
                if ((*piVar5 == *(int *)(param_1 + 0x18c)) &&
                   (pQVar3 = (QGesture *)FUN_4186e0fe(&local_ac), pQVar3 != (QGesture *)0x0)) {
                  local_e4 = pQVar3;
                  FUN_41970fb6(param_1 + 0x18c,&local_ec,&local_e4);
                }
              }
              FUN_4188fe2c(local_78);
            }
            FUN_4188fa1c((QList *)&local_80);
            if (*(int *)(local_f4 + 0xc) == 0) {
              QGestureEvent::~QGestureEvent((QGestureEvent *)&local_54);
              FUN_4188fa1c(&local_f0);
              FUN_4186e0e4(&local_ac);
              break;
            }
            QGestureEvent::~QGestureEvent((QGestureEvent *)&local_54);
            FUN_4188fa1c(&local_f0);
          }
          FUN_4186e0e4(&local_ac);
          local_128 = local_128 + 1;
        }
      }
      if (*(int *)(local_f8 + 0xc) != 0) {
        iVar10 = 0;
        while( true ) {
          iVar11 = *(int *)(param_1 + 0x180);
          if ((*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) <= iVar10) ||
             (*(int *)(local_f8 + 0xc) == 0)) break;
          local_ac = *(QGesture **)(iVar11 + (*(int *)(iVar11 + 8) + iVar10) * 4 + 0x10);
          FUN_41971b08(&local_80,iVar13,&local_ac);
          FUN_41890666(&local_54,&local_80);
          FUN_4188fa1c(&local_80);
          while (iVar11 = FUN_4188fae8(&local_54), iVar11 != 0) {
            local_80._0_4_ = (Node *)local_4c[0][2];
            for (; local_50 != 0; local_50 = local_50 + -1) {
              piVar5 = (int *)FUN_41970f72(param_1 + 0x18c,&local_80,0);
              if (*piVar5 == *(int *)(param_1 + 0x18c)) {
                FUN_41970fb6(param_1 + 0x18c,&local_80,&local_ac);
                FUN_4189077e(&local_f8,&local_80);
              }
            }
            FUN_4188fe2c(local_4c);
          }
          iVar10 = iVar10 + 1;
          FUN_4188fa1c(&local_54);
        }
      }
      FUN_4188fa1c(&local_f4);
      FUN_4188fa1c(&local_f8);
    }
    local_104 = (Node *)&QHashData::shared_null;
    pNStack_100 = (Node *)&QHashData::shared_null;
    FUN_4188cc0c(&local_54,auStack_10c);
    while (iVar13 = FUN_4188fad0(&local_54), iVar13 != 0) {
      local_e4 = (QGesture *)*local_4c[0];
      for (; local_50 != 0; local_50 = local_50 + -1) {
        local_80._0_4_ = (Node *)0x0;
        local_ac = (QGesture *)FUN_4197101e(param_1 + 0x18c,&local_e4,&local_80);
        if (local_ac != (QGesture *)0x0) {
          uVar14 = FUN_41971b48(param_1 + 0x184,(QTransform *)&local_ac);
          FUN_418908e0(&local_80,uVar14,&local_e4);
          FUN_419711ac(iVar1,(QTransform *)&local_ac);
          FUN_418908e0(&local_80,&local_104,&local_e4);
          iVar13 = *(int *)(local_ac + 0xc);
          local_80._0_4_ = (Node *)QGesture::gestureType(local_e4);
          iVar10 = FUN_419605f4(*(undefined4 *)(iVar13 + 0xa0),&local_80);
          iVar13 = 0;
          if (iVar10 != 0) {
            iVar13 = *(int *)(iVar10 + 0x10);
          }
          if (iVar13 << 0x1d < 0) {
            FUN_418908e0(&local_80,&pNStack_100,&local_e4);
          }
        }
      }
      local_4c[0] = local_4c[0] + 1;
    }
    FUN_41873dbe(&local_54);
    FUN_41971df0(&local_80,iVar1);
    FUN_41971e0e(&local_54,iVar1);
    FUN_41969dd0((Node *)local_80,local_54);
    iVar13 = 0;
    while( true ) {
      iVar10 = *(int *)(param_1 + 0x180);
      if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) <= iVar13) break;
      pQVar12 = *(QObject **)(iVar10 + (*(int *)(iVar10 + 8) + iVar13) * 4 + 0x10);
      pQVar3 = (QGesture *)0x0;
      if (pQVar12 != (QObject *)0x0) {
        pQVar3 = (QGesture *)QtSharedPointer::ExternalRefCountData::getAndRef(pQVar12);
      }
      iVar10 = param_1 + 0x184;
      local_ac = pQVar3;
      pQStack_a8 = pQVar12;
      local_80._0_4_ = (Node *)FUN_4186e0fe(&local_ac);
      FUN_41971b08((QGestureEvent *)&local_54,iVar10,(QList *)&local_80);
      FUN_41890570(&local_fc,&local_104);
      FUN_4189084c(&local_fc,(QGestureEvent *)&local_54);
      FUN_4188fa1c((QGestureEvent *)&local_54);
      local_80._0_4_ = (Node *)FUN_4186e0fe(&local_ac);
      FUN_41971b08((QGestureEvent *)&local_54,param_1 + 0x188,(QList *)&local_80);
      FUN_418907ec(&local_fc,(QGestureEvent *)&local_54);
      FUN_4188fa1c((QGestureEvent *)&local_54);
      if (*(int *)(local_fc + 0xc) == 0) {
LAB_4196f96e:
        FUN_4188fa1c(&local_fc);
      }
      else {
        local_e4 = (QGesture *)FUN_4186e0fe(&local_ac);
        uVar14 = FUN_41971b48(param_1 + 0x188,&local_e4);
        FUN_41890570((QList *)&local_80,&local_fc);
        pNVar2 = (Node *)local_80;
        while (FUN_41971124((QGestureEvent *)&local_54,(QList *)&local_80), pNVar2 != local_54) {
          pNVar2 = (Node *)QHashData::previousNode(pNVar2);
          FUN_418908e0((QGestureEvent *)&local_54,uVar14,pNVar2 + 8);
        }
        FUN_4188fa1c((QList *)&local_80);
        iVar11 = FUN_4186e0fe(&local_ac);
        iVar11 = QGraphicsItem::isPanel((QGraphicsItem *)(iVar11 + 8));
        FUN_41971e44((QList *)&local_80,&local_fc);
        QGestureEvent::QGestureEvent((QGestureEvent *)&local_54,(QList *)&local_80);
        FUN_41873dbe((QList *)&local_80);
        pQVar4 = (QWidget *)QGestureEvent::widget(param_2);
        QGestureEvent::setWidget((QGestureEvent *)&local_54,pQVar4);
        iVar6 = FUN_4186e0fe(&local_ac);
        if (iVar6 != 0) {
          iVar6 = iVar6 + 8;
        }
        FUN_41969706(param_1,iVar6,(QGestureEvent *)&local_54);
        local_f8 = (Node *)&QHashData::shared_null;
        FUN_41890666(&local_80,&local_fc);
        while (iVar6 = FUN_4188fae8(&local_80), iVar6 != 0) {
          local_e8 = *(QGesture **)(local_78[0] + 8);
          for (; local_80._4_4_ != 0; local_80._4_4_ = local_80._4_4_ + -1) {
            if (((int)(((uint)local_4c[0] >> 0x10) << 0x1d) < 0) ||
               (pQVar3 = (QGesture *)QGestureEvent::isAccepted((QGestureEvent *)&local_54,local_e8),
               pQVar3 != (QGesture *)0x0)) {
              iVar6 = FUN_4186e0fe(&local_ac);
              if ((iVar6 != 0) && (iVar6 = QGesture::state(local_e8), iVar6 == 1)) {
                puVar8 = (undefined4 *)FUN_41971040(param_1 + 0x18c,&local_e8);
                uVar14 = FUN_4186e0fe(&local_ac);
                *puVar8 = uVar14;
              }
              FUN_4189077e(&local_104,&local_e8);
            }
            else {
              iVar6 = FUN_4186e0fe(&local_ac);
              if ((iVar6 != 0) &&
                 (local_e4 = pQVar3, iVar7 = FUN_4197101e(param_1 + 0x18c,&local_e8,&local_e4),
                 iVar6 == iVar7)) {
                FUN_418908e0(&local_e4,&local_f8,&local_e8);
              }
            }
          }
          FUN_4188fe2c(local_78);
        }
        FUN_4188fa1c(&local_80);
        if (*(int *)(local_104 + 0xc) == 0) {
          FUN_4188fa1c(&local_f8);
          QGestureEvent::~QGestureEvent((QGestureEvent *)&local_54);
          FUN_4188fa1c(&local_fc);
          FUN_4186e0e4(&local_ac);
          break;
        }
        if ((*(int *)(local_f8 + 0xc) != 0) && (iVar11 == 0)) {
          FUN_41971ce4(&local_f4,iVar1);
          iVar13 = FUN_4186e0fe(&local_ac);
          if (iVar13 != 0) {
            FUN_41971bd4(&local_f0,&local_f8);
            while (FUN_41890562(&local_f8), local_f0 != local_f8) {
              iVar13 = FUN_41890768(&pNStack_100,local_f0 + 8);
              if (iVar13 == 0) {
                FUN_41890134(&local_f0);
              }
              else {
                local_ec = *(QGesture **)(local_f0 + 8);
                local_e8 = (QGesture *)QGesture::gestureType(local_ec);
                iVar13 = FUN_4186e0fe(&local_ac);
                if (iVar13 != 0) {
                  this = (QGraphicsItem *)(iVar13 + 8);
                  do {
                    local_e4 = (QGesture *)QGraphicsItem::toGraphicsObject(this);
                    if ((local_e4 != (QGesture *)0x0) &&
                       (iVar13 = FUN_419605f4(*(undefined4 *)(*(int *)(this + 4) + 0xa0),&local_e8),
                       iVar13 != 0)) {
                      FUN_41971c80(&local_80,&local_f4,&local_e4);
                      uVar14 = FUN_41971b48(iVar10,&local_e4);
                      FUN_418908e0(&local_80,uVar14,&local_ec);
                    }
                    iVar13 = QGraphicsItem::isPanel(this);
                  } while ((iVar13 == 0) &&
                          (this = (QGraphicsItem *)QGraphicsItem::parentItem(this),
                          this != (QGraphicsItem *)0x0));
                }
                local_80._0_4_ = local_f0;
                local_f0 = (Node *)FUN_41890684(&local_f8);
              }
            }
          }
          FUN_41969118(param_1,&local_f8,2,iVar10,&local_f4,0,0);
          local_80._0_4_ = (Node *)&QListData::shared_null;
          FUN_41971e2c(&local_80,*(undefined4 *)(local_f4 + 0xc));
          for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)local_f4); local_f4 != pNVar2;
              pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
            FUN_419711ac(&local_80,pNVar2 + 8);
          }
          pNVar2 = *(Node **)(param_1 + 0x180);
          *(Node **)(param_1 + 0x180) = (Node *)local_80;
          local_80._0_4_ = pNVar2;
          FUN_41970768(&local_80);
          FUN_41971df0(&local_e4,iVar1);
          FUN_41971e0e(&local_80,iVar1);
          FUN_41969dd0(local_e4,(Node *)local_80);
          iVar13 = FUN_4186e0b6(local_f4 + 8);
          if (iVar13 == 0) {
            QHashData::free_helper((_func_void_Node_ptr *)local_f4);
          }
          iVar13 = -1;
          FUN_4188fa1c(&local_f8);
          QGestureEvent::~QGestureEvent((QGestureEvent *)&local_54);
          goto LAB_4196f96e;
        }
        FUN_4188fa1c(&local_f8);
        QGestureEvent::~QGestureEvent((QGestureEvent *)&local_54);
        FUN_4188fa1c(&local_fc);
      }
      FUN_4186e0e4(&local_ac);
      iVar13 = iVar13 + 1;
    }
    FUN_41890666(&local_54,&local_108);
    while (iVar1 = FUN_4188fae8(&local_54), iVar1 != 0) {
      pQVar3 = (QGesture *)local_4c[0][2];
      for (; local_50 != 0; local_50 = local_50 + -1) {
        iVar1 = QGesture::gestureCancelPolicy(pQVar3);
        if (iVar1 == 1) {
          FUN_4196ed94(param_1,pQVar3);
        }
      }
      FUN_4188fe2c(local_4c);
    }
    FUN_4188fa1c(&local_54);
    FUN_4188cc0c(&local_54,auStack_10c);
    while (iVar1 = FUN_4188fad0(&local_54), iVar1 != 0) {
      local_80._0_4_ = (Node *)*local_4c[0];
      for (; local_50 != 0; local_50 = local_50 + -1) {
        iVar1 = QGesture::state((QGesture *)(Node *)local_80);
        if (iVar1 - 3U < 2) {
          FUN_4197109a(param_1 + 0x18c,&local_80);
        }
      }
      local_4c[0] = local_4c[0] + 1;
    }
    FUN_41873dbe(&local_54);
    local_54 = *(Node **)(param_1 + 0x180);
    *(undefined4 **)(param_1 + 0x180) = &QListData::shared_null;
    FUN_41970768(&local_54);
    local_54 = *(Node **)(param_1 + 0x184);
    *(undefined4 **)(param_1 + 0x184) = &QHashData::shared_null;
    FUN_419706a4(&local_54);
    local_54 = *(Node **)(param_1 + 0x188);
    *(undefined4 **)(param_1 + 0x188) = &QHashData::shared_null;
    FUN_419706a4(&local_54);
    FUN_4188fa1c(&pNStack_100);
    FUN_4188fa1c(&local_104);
    FUN_4188fa1c(&local_108);
    FUN_41873dbe(auStack_10c);
  }
  return;
}
