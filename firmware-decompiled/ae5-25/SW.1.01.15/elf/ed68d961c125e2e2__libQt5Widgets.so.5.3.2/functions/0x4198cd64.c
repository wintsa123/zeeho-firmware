// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QElapsedTimer::isValid、QElapsedTimer::start、FUN_4186e0fe、FUN_4188a9ce、QMetaObject::cast，操作全局量 LAB_4198cec6、LAB_4198ce3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4198cd64
// 地址：0x4198cd64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_4198cd64(int param_1,QGesture *param_2,undefined4 param_3,QGraphicsSceneMouseEvent *param_4
                 )

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  QScroller *this;
  int iVar8;
  QGraphicsSceneMouseEvent *this_00;
  uint uVar9;
  QScroller *this_01;
  QGraphicsSceneMouseEvent *pQVar10;
  short sVar11;
  QGraphicsSceneMouseEvent *pQVar12;
  QGraphicsItem *this_02;
  QGraphicsSceneMouseEvent *pQVar13;
  undefined4 extraout_s0;
  float fVar14;
  undefined4 extraout_s1;
  undefined8 uVar15;
  int extraout_s2;
  int extraout_s3;
  float fVar16;
  float local_a0;
  undefined4 uStack_9c;
  undefined4 local_94;
  QArrayData *local_90;
  QPolygonF aQStack_8c [4];
  undefined1 auStack_88 [4];
  QRegion aQStack_84 [4];
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined8 local_50;
  int local_48;
  int local_44;
  undefined8 local_40;
  int local_38;
  int local_34;

  iVar2 = QElapsedTimer::isValid();
  if (iVar2 == 0) {
    QElapsedTimer::start();
  }
  iVar2 = *(int *)(param_2 + 4);
  this_01 = *(QScroller **)(iVar2 + 100);
  if (this_01 == (QScroller *)0x0) {
    return 1;
  }
  FUN_4186e0fe(iVar2 + 0x5c);
  iVar3 = FUN_4188a9ce();
  iVar4 = QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
  iVar5 = FUN_4198d670();
  local_80 = (float)(uint)*(byte *)(iVar5 + 0x10);
  if (local_80 != 0.0) {
    return 1;
  }
  uVar7 = (uint)*(ushort *)(param_4 + 8);
  fStack_7c = local_80;
  if (uVar7 == 0x1f) {
    if (*(char *)(iVar2 + 0x6c) != '\0') {
      return 0x101;
    }
LAB_4198cec6:
    iVar2 = QScroller::state(this_01);
    if (iVar2 == 0) {
      return 1;
    }
    return 0x101;
  }
  if (uVar7 < 0x20) {
    if (uVar7 == 4) goto LAB_4198cec6;
    if (uVar7 < 5) {
      if (1 < uVar7 - 2) {
        return 1;
      }
    }
    else if (uVar7 != 5) {
      return 1;
    }
    if (iVar3 == 0) {
      return 1;
    }
    if (*(int *)(param_1 + 4) == 0) {
      return 1;
    }
    FUN_4187399e(&local_40,param_4 + 0x24);
    local_80 = (float)local_40;
    fStack_7c = (float)local_40._4_4_;
    this_00 = (QGraphicsSceneMouseEvent *)0x0;
    pQVar10 = param_4;
    pQVar13 = (QGraphicsSceneMouseEvent *)0x0;
  }
  else if (uVar7 < 0x9e) {
    if (uVar7 < 0x9b) {
      return 1;
    }
    if (iVar4 == 0) {
      return 1;
    }
    if (*(int *)(param_1 + 4) == 0) {
      return 1;
    }
    QGraphicsSceneMouseEvent::screenPos();
    local_80 = local_a0;
    fStack_7c = (float)uStack_9c;
    pQVar10 = (QGraphicsSceneMouseEvent *)0x0;
    this_00 = param_4;
    pQVar13 = (QGraphicsSceneMouseEvent *)0x0;
  }
  else {
    if (2 < uVar7 - 0xc2) {
      return 1;
    }
    if (*(int *)(param_1 + 4) != 0) {
      return 1;
    }
    fStack_7c = 0.0;
    fVar14 = 0.0;
    if (*(int *)(*(int *)(param_4 + 0x24) + 0xc) != *(int *)(*(int *)(param_4 + 0x24) + 8)) {
      fStack_7c = local_80;
      FUN_4188dac2(param_4 + 0x24);
      local_40 = QTouchEvent::TouchPoint::screenPos();
      FUN_4187399e(&local_a0,&local_40);
      local_80 = local_a0;
      fStack_7c = (float)uStack_9c;
      fVar14 = local_80;
    }
    local_80 = fVar14;
    this_00 = (QGraphicsSceneMouseEvent *)0x0;
    pQVar10 = (QGraphicsSceneMouseEvent *)0x0;
    pQVar13 = param_4;
  }
  uVar1 = *(ushort *)(param_4 + 8);
  local_78._0_4_ = 0;
  local_78._4_4_ = 0;
  if (uVar1 == 0x9c) {
    if (this_00 == (QGraphicsSceneMouseEvent *)0x0) goto LAB_4198ce3c;
    iVar3 = QGraphicsSceneMouseEvent::button(this_00);
    if (iVar3 != *(int *)(param_1 + 4)) {
LAB_4198d5e4:
      QScroller::stop(this_01);
      return 0x10;
    }
    iVar3 = QGraphicsSceneMouseEvent::buttons(this_00);
    if (*(int *)(param_1 + 4) != iVar3) goto LAB_4198d5e4;
    local_78 = QGraphicsSceneMouseEvent::scenePos(this_00);
LAB_4198cf70:
    QScroller::activeScrollers((QScroller *)&local_40);
    FUN_4198d762(&local_60,(QScroller *)&local_40);
    local_60._4_4_ = 0;
    local_58 = (undefined4 *)((int)local_60 + 0x10 + *(int *)((int)local_60 + 8) * 4);
    local_54 = (undefined4 *)((int)local_60 + 0x10 + *(int *)((int)local_60 + 0xc) * 4);
    FUN_4198d6c4((QScroller *)&local_40);
    for (; (local_60._4_4_ == 0 && (local_58 != local_54)); local_58 = local_58 + 1) {
      this = (QScroller *)*local_58;
      local_60._4_4_ = 1;
      do {
        if (this_01 != this) {
          QRegion::QRegion((QRegion *)&local_94);
          QScroller::target(this);
          iVar3 = FUN_4188a9ce();
          if (iVar3 == 0) {
            QScroller::target(this);
            iVar4 = QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
            if (iVar4 != 0) {
              this_02 = (QGraphicsItem *)(iVar4 + 8);
              iVar5 = QGraphicsItem::scene(this_02);
              if (iVar5 != 0) {
                QGraphicsItem::scene(this_02);
                QGraphicsScene::views();
                iVar5 = *(int *)((int)(float)local_40 + 0xc);
                iVar8 = *(int *)((int)(float)local_40 + 8);
                FUN_41891120(&local_40);
                if (iVar5 != iVar8) {
                  QGraphicsItem::scene(this_02);
                  QGraphicsScene::views();
                  FUN_41960aa8(&local_50,&local_40);
                  local_48 = (int)(float)local_50 + 0x10 + *(int *)((int)(float)local_50 + 8) * 4;
                  local_44 = (int)(float)local_50 + 0x10 + *(int *)((int)(float)local_50 + 0xc) * 4;
                  local_50._4_4_ = (float)iVar3;
                  FUN_41891120(&local_40);
                  for (; (local_50._4_4_ == 0.0 && (local_48 != local_44)); local_48 = local_48 + 4)
                  {
                    local_50._4_4_ = 1.4013e-45;
                    do {
                      (**(code **)(*(int *)(iVar4 + 8) + 0xc))(this_02);
                      local_40._0_4_ = (float)extraout_s0;
                      local_40._4_4_ = extraout_s1;
                      local_38 = extraout_s2;
                      local_34 = extraout_s3;
                      QGraphicsItem::mapToScene((QRectF *)&local_90);
                      QGraphicsView::mapFromScene(aQStack_8c);
                      local_70._0_4_ = 0.0;
                      local_70._4_4_ = 0.0;
                      QWidget::mapToGlobal((QPoint *)&local_68);
                      QPolygon::translated((int)auStack_88,(int)aQStack_8c);
                      QRegion::QRegion(aQStack_84,auStack_88,0);
                      QRegion::operator|=((QRegion *)&local_94,aQStack_84);
                      QRegion::~QRegion(aQStack_84);
                      FUN_418a7ee4(auStack_88);
                      FUN_418a7ee4(aQStack_8c);
                      iVar3 = FUN_4186e0b6(local_90);
                      if (iVar3 == 0) {
                        QArrayData::deallocate(local_90,8,4);
                      }
                      local_50._4_4_ = (float)((int)local_50._4_4_ + -1);
                    } while (local_50._4_4_ != 0.0);
                    local_50._4_4_ = 0.0;
                  }
                  local_50._4_4_ = (float)((int)local_50._4_4_ + 1);
                  FUN_41891120(&local_50);
                }
              }
            }
          }
          else {
            local_68._0_4_ = 0.0;
            local_68._4_4_ = 0.0;
            QWidget::mapToGlobal((QPoint *)&local_50);
            iVar3 = *(int *)(iVar3 + 0x14);
            local_38 = (int)(float)local_50 + (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
            local_34 = (int)local_50._4_4_ + (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
            local_40 = local_50;
            QRegion::QRegion((QRegion *)&local_70,&local_40,0);
            uVar6 = (float)local_70;
            local_70._0_4_ = (float)local_94;
            local_94 = uVar6;
            QRegion::~QRegion((QRegion *)&local_70);
          }
          iVar3 = QRegion::contains((QPoint *)&local_94);
          if (iVar3 != 0) {
            QRegion::~QRegion((QRegion *)&local_94);
            FUN_4198d6c4(&local_60);
            return 1;
          }
          QRegion::~QRegion((QRegion *)&local_94);
        }
        local_60._4_4_ = local_60._4_4_ + -1;
      } while (local_60._4_4_ != 0);
      local_60._4_4_ = 0;
    }
    sVar11 = 1;
    local_60._4_4_ = local_60._4_4_ + 1;
    FUN_4198d6c4(&local_60);
  }
  else {
    if (uVar1 < 0x9d) {
      if (uVar1 == 5) {
        if ((pQVar10 != (QGraphicsSceneMouseEvent *)0x0) &&
           (*(int *)(param_1 + 4) == *(int *)(pQVar10 + 0x30))) {
          FUN_4187399e(&local_50,pQVar10 + 0x24);
          FUN_41873984(&local_40,&local_50);
          local_78 = local_40;
LAB_4198d16c:
          sVar11 = 2;
          goto LAB_4198d086;
        }
      }
      else if (uVar1 < 6) {
        if (uVar1 == 2) {
          if (pQVar10 != (QGraphicsSceneMouseEvent *)0x0) {
            if ((*(int *)(param_1 + 4) != *(int *)(pQVar10 + 0x2c)) ||
               (*(int *)(param_1 + 4) != *(int *)(pQVar10 + 0x30))) goto LAB_4198d5e4;
            FUN_4187399e(&local_50,pQVar10 + 0x24);
            FUN_41873984(&local_40,&local_50);
            local_78 = local_40;
            goto LAB_4198cf70;
          }
        }
        else if (((uVar1 == 3) && (pQVar10 != (QGraphicsSceneMouseEvent *)0x0)) &&
                (*(int *)(param_1 + 4) == *(int *)(pQVar10 + 0x2c))) {
          FUN_4187399e(&local_50,pQVar10 + 0x24);
          FUN_41873984(&local_40,&local_50);
          sVar11 = 3;
          local_78 = local_40;
          goto LAB_4198d086;
        }
      }
      else if ((uVar1 == 0x9b) && (this_00 != (QGraphicsSceneMouseEvent *)0x0)) {
        iVar3 = QGraphicsSceneMouseEvent::buttons(this_00);
        if (*(int *)(param_1 + 4) == iVar3) {
          local_78 = QGraphicsSceneMouseEvent::scenePos(this_00);
          goto LAB_4198d16c;
        }
      }
    }
    else {
      if (uVar1 == 0xc3) {
        sVar11 = 2;
LAB_4198d1d6:
        pQVar12 = pQVar13 + 0x24;
        iVar3 = QTouchDevice::type();
        iVar4 = *(int *)(*(int *)(pQVar13 + 0x24) + 0xc) - *(int *)(*(int *)(pQVar13 + 0x24) + 8);
        if (iVar3 == 1) {
          if (iVar4 != 2) {
            return 1;
          }
          FUN_4188dac2(pQVar12,0);
          local_70 = QTouchEvent::TouchPoint::startScenePos();
          FUN_4188dac2(pQVar12,0);
          local_68 = QTouchEvent::TouchPoint::scenePos();
          FUN_4188dac2(pQVar12,0);
          local_60 = QTouchEvent::TouchPoint::startScenePos();
          fVar14 = (float)local_68 - (float)local_60;
          fVar16 = local_68._4_4_ - (float)((ulonglong)local_60 >> 0x20);
          FUN_4188dac2(pQVar12,1);
          local_50 = QTouchEvent::TouchPoint::scenePos();
          FUN_4188dac2(pQVar12,1);
          uVar15 = QTouchEvent::TouchPoint::startScenePos();
          local_78 = CONCAT44(local_70._4_4_ +
                              ((local_50._4_4_ - (float)((ulonglong)uVar15 >> 0x20)) + fVar16) * 0.5
                              ,(float)local_70 + (((float)local_50 - (float)uVar15) + fVar14) * 0.5)
          ;
          local_40 = uVar15;
        }
        else {
          if (iVar4 != 1) {
            return 1;
          }
          FUN_4188dac2(pQVar12,0);
          local_78 = QTouchEvent::TouchPoint::scenePos();
        }
        if (sVar11 != 1) goto LAB_4198d086;
        goto LAB_4198cf70;
      }
      if (uVar1 < 0xc4) {
        if (uVar1 == 0x9d) {
          if (this_00 != (QGraphicsSceneMouseEvent *)0x0) {
            iVar3 = QGraphicsSceneMouseEvent::button(this_00);
            if (iVar3 == *(int *)(param_1 + 4)) {
              sVar11 = 3;
              local_78 = QGraphicsSceneMouseEvent::scenePos(this_00);
              goto LAB_4198d086;
            }
          }
        }
        else if (uVar1 == 0xc2) {
          sVar11 = 1;
          goto LAB_4198d1d6;
        }
      }
      else if (uVar1 == 0xc4) {
        sVar11 = 3;
        goto LAB_4198d1d6;
      }
    }
LAB_4198ce3c:
    sVar11 = 0;
    local_78 = CONCAT44(local_78._4_4_,(undefined4)local_78);
  }
LAB_4198d086:
  iVar3 = QScroller::state(this_01);
  iVar4 = QScroller::state(this_01);
  if (sVar11 != 0) {
    FUN_4186e0fe(iVar2 + 0x5c);
    iVar2 = FUN_4188a9ce();
    if (iVar2 == 0) {
      iVar2 = QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
      uVar15 = local_78;
      if (iVar2 != 0) {
        uVar15 = QGraphicsItem::mapFromScene((QGraphicsItem *)(iVar2 + 8),(QPointF *)&local_78);
      }
    }
    else {
      FUN_4187399e(&local_60,(QPointF *)&local_78);
      QWidget::mapFromGlobal((QPoint *)&local_50);
      FUN_41873984(&local_40,(QPoint *)&local_50);
      uVar15 = local_40;
    }
    local_78 = uVar15;
    QElapsedTimer::elapsed();
    QScroller::handleInput(this_01,sVar11,(QPointF *)&local_78);
  }
  iVar2 = QScroller::state(this_01);
  if (iVar2 == 2) {
    uVar7 = 1;
    if (pQVar10 == (QGraphicsSceneMouseEvent *)0x0) goto LAB_4198d122;
LAB_4198d626:
    uVar9 = 0x100;
LAB_4198d5f2:
    if (iVar3 == 2) {
      if (iVar4 == 3) goto LAB_4198d45a;
    }
    else if (iVar4 == 3) {
LAB_4198d45a:
      iVar2 = QScroller::state(this_01);
      if (iVar2 != 2) {
        iVar2 = QScroller::state(this_01);
        if (iVar2 != 0) goto LAB_4198d128;
      }
      iVar2 = FUN_4198d670();
      if (*(int *)(iVar2 + 0xc) != 0) {
        if (*(int *)(iVar2 + 8) != 0) {
          QObject::killTimer(iVar2);
          *(undefined4 *)(iVar2 + 8) = 0;
        }
        FUN_4198cca4(iVar2 + 0xc,0);
      }
      FUN_4186e10c(iVar2 + 0x18,0);
    }
    else if (uVar7 != 0) {
      FUN_4198d670();
      FUN_4198d990();
    }
  }
  else {
    iVar2 = QScroller::state(this_01);
    uVar7 = (uint)(iVar2 == 3);
    if (pQVar10 != (QGraphicsSceneMouseEvent *)0x0) {
      if (iVar2 == 3) goto LAB_4198d626;
      uVar9 = 0;
      goto LAB_4198d5f2;
    }
LAB_4198d122:
    uVar9 = 0;
    if (this_00 != (QGraphicsSceneMouseEvent *)0x0) {
      uVar9 = uVar7 << 8;
      goto LAB_4198d5f2;
    }
  }
LAB_4198d128:
  if (sVar11 == 0) goto LAB_4198d130;
  uVar1 = *(ushort *)(param_4 + 8);
  if (uVar1 == 0x9d) {
LAB_4198d4a4:
    uVar6 = FUN_4198d670();
    iVar2 = FUN_4198d910(uVar6,param_4,iVar3 == 2 || iVar4 == 3,uVar7);
    if (iVar2 != 0) {
      uVar9 = 0x100;
    }
LAB_4198d4c8:
    if (uVar7 == 0) {
      uVar7 = 0x10;
    }
    else {
      uVar7 = 8;
    }
    goto LAB_4198d5aa;
  }
  if (uVar1 < 0x9e) {
    if (uVar1 != 5) {
      if (uVar1 < 6) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
LAB_4198d130:
            return uVar9 | 1;
          }
          goto LAB_4198d4a4;
        }
      }
      else {
        if (uVar1 == 0x9b) goto LAB_4198d5ae;
        if (uVar1 != 0x9c) goto LAB_4198d130;
      }
      iVar2 = QScroller::state(this_01);
      if (iVar2 == 1) {
        QScroller::scrollerProperties();
        QScrollerProperties::scrollMetric((QVariant *)&local_40,(QScrollerProperties *)&local_50,0);
        fVar14 = (float)QVariant::toReal((bool *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        QScrollerProperties::~QScrollerProperties((QScrollerProperties *)&local_50);
        if (0 < (int)(fVar14 * 1000.0)) {
          iVar2 = FUN_4198d670();
          if (*(int *)(iVar2 + 0xc) == 0) {
            uVar6 = FUN_4198cb48(param_4);
            FUN_4198cca4(iVar2 + 0xc,uVar6);
            uVar6 = QObject::startTimer(iVar2,(int)(fVar14 * 1000.0),1);
            *(undefined4 *)(iVar2 + 8) = uVar6;
            FUN_4187399e((QVariant *)&local_40,*(int *)(iVar2 + 0xc) + 0x24);
            uVar6 = QApplication::widgetAt((QPoint *)&local_40);
            FUN_4186e10c(iVar2 + 0x18,uVar6);
            *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x2c);
          }
          uVar9 = 0x100;
          param_4[10] = (QGraphicsSceneMouseEvent)((byte)param_4[10] | 4);
        }
      }
LAB_4198d58e:
      FUN_41873984((QPointF *)&local_40,&local_80);
      QGesture::setHotSpot(param_2,(QPointF *)&local_40);
      if (uVar7 == 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 4;
      }
      goto LAB_4198d5aa;
    }
LAB_4198d5ae:
    iVar2 = FUN_4198d670();
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar9 = 0x100;
    }
  }
  else if (uVar1 != 0xc3) {
    if (uVar1 == 0xc4) goto LAB_4198d4c8;
    if (uVar1 != 0xc2) goto LAB_4198d130;
    goto LAB_4198d58e;
  }
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  else {
    uVar7 = 4;
  }
LAB_4198d5aa:
  return uVar9 | uVar7;
}
