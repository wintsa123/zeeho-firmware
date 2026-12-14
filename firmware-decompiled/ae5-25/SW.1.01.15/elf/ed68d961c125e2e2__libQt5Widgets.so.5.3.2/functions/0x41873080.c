// 功能：实现 translateRawTouchEvent：转换、编码或序列化数据；调用 QApplicationPrivate::translateRawTouchEvent、QTouchEvent::TouchPoint::TouchPoint、operator_new、DataMemoryBarrier、FUN_41873b42，操作全局量 LAB_418733e0、LAB_418732e8，根据条件分支处理，包含循环遍历。
// 名称：translateRawTouchEvent
// 地址：0x41873080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::translateRawTouchEvent(QWidget*, QTouchDevice*,
   QList<QTouchEvent::TouchPoint> const&, unsigned long) */

int QApplicationPrivate::translateRawTouchEvent
              (QWidget *param_1,QTouchDevice *param_2,QList *param_3,ulong param_4)

{
  QApplicationPrivate *this;
  undefined4 *puVar1;
  int iVar2;
  QWidget *pQVar3;
  QWidget *this_00;
  QHashData *pQVar4;
  undefined4 *puVar5;
  uint uVar6;
  TouchPoint *this_01;
  Node *pNVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  QHashData *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  QTouchDevice *local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  short local_48;
  byte local_46;
  ulong local_40;
  undefined4 local_3c;
  QWidget *pQStack_38;

  this = self;
  iVar12 = 0;
  local_78 = (QHashData *)&QHashData::shared_null;
  while( true ) {
    pQVar4 = local_78;
    iVar8 = *(int *)param_3;
    if (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) <= iVar12) break;
    QTouchEvent::TouchPoint::TouchPoint
              ((TouchPoint *)&local_74,
               (TouchPoint *)(iVar8 + 0x10 + (*(int *)(iVar8 + 8) + iVar12) * 4));
    puVar5 = local_74;
    puVar1 = operator_new(0x98);
    DataMemoryBarrier(0x1f);
    DataMemoryBarrier(0x1f);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    uVar9 = puVar5[4];
    uVar10 = puVar5[5];
    uVar11 = puVar5[6];
    puVar1[3] = puVar5[3];
    puVar1[4] = uVar9;
    puVar1[5] = uVar10;
    puVar1[6] = uVar11;
    uVar9 = puVar5[8];
    uVar10 = puVar5[9];
    uVar11 = puVar5[10];
    puVar1[7] = puVar5[7];
    puVar1[8] = uVar9;
    puVar1[9] = uVar10;
    puVar1[10] = uVar11;
    uVar9 = puVar5[0xc];
    uVar10 = puVar5[0xd];
    uVar11 = puVar5[0xe];
    puVar1[0xb] = puVar5[0xb];
    puVar1[0xc] = uVar9;
    puVar1[0xd] = uVar10;
    puVar1[0xe] = uVar11;
    uVar9 = puVar5[0x10];
    puVar1[0xf] = puVar5[0xf];
    puVar1[0x10] = uVar9;
    uVar9 = puVar5[0x12];
    puVar1[0x11] = puVar5[0x11];
    puVar1[0x12] = uVar9;
    uVar9 = puVar5[0x14];
    puVar1[0x13] = puVar5[0x13];
    puVar1[0x14] = uVar9;
    uVar9 = puVar5[0x16];
    puVar1[0x15] = puVar5[0x15];
    puVar1[0x16] = uVar9;
    uVar9 = puVar5[0x18];
    puVar1[0x17] = puVar5[0x17];
    puVar1[0x18] = uVar9;
    uVar9 = puVar5[0x1a];
    puVar1[0x19] = puVar5[0x19];
    puVar1[0x1a] = uVar9;
    uVar9 = puVar5[0x1c];
    puVar1[0x1b] = puVar5[0x1b];
    puVar1[0x1c] = uVar9;
    uVar9 = puVar5[0x1e];
    puVar1[0x1d] = puVar5[0x1d];
    puVar1[0x1e] = uVar9;
    uVar9 = puVar5[0x20];
    puVar1[0x1f] = puVar5[0x1f];
    puVar1[0x20] = uVar9;
    uVar9 = puVar5[0x22];
    uVar10 = puVar5[0x23];
    puVar1[0x21] = puVar5[0x21];
    puVar1[0x22] = uVar9;
    puVar1[0x23] = uVar10;
    puVar1[0x24] = puVar5[0x24];
    FUN_41873b42(puVar1 + 0x25,puVar5 + 0x25);
    *puVar1 = 1;
    iVar8 = FUN_4186e09c(puVar5);
    if (iVar8 == 0) {
      iVar8 = FUN_4186e0b6(puVar5[0x25]);
      if (iVar8 == 0) {
        QArrayData::deallocate((QArrayData *)puVar5[0x25],8,4);
      }
      operator_delete(puVar5);
    }
    local_70 = 0;
    uStack_6c = 0;
    local_74 = puVar1;
    uStack_64 = QTouchEvent::TouchPoint::id();
    local_68 = param_2;
    iVar8 = FUN_41874544(this + 0x7c,&local_68);
    iVar2 = QTouchEvent::TouchPoint::state();
    if (iVar2 == 1) {
      iVar2 = QTouchDevice::type();
      if (iVar2 == 1) {
        if (*(int *)(*(QHashData **)(this + 0x7c) + 0xc) == 0) {
          uVar13 = 0;
        }
        else {
          iVar2 = QHashData::firstNode(*(QHashData **)(this + 0x7c));
          FUN_41873a42(&local_50,iVar2 + 0x18);
          uVar13 = local_50;
        }
        local_50._4_4_ = (undefined4 *)((ulonglong)uVar13 >> 0x20);
        local_50._0_4_ = (undefined4)uVar13;
        FUN_418743b6(&local_70,(undefined4)local_50,local_50._4_4_);
        local_50 = uVar13;
        FUN_4186e0e4(&local_50);
      }
      iVar2 = FUN_4186e0fe(&local_70);
      if (iVar2 == 0) {
        if (param_1 == (QWidget *)0x0) {
          uVar13 = QTouchEvent::TouchPoint::screenPos();
          local_58 = uVar13;
          FUN_4187399e((QPoint *)&local_50,&local_58);
          param_1 = (QWidget *)QApplication::topLevelAt((QPoint *)&local_50);
          if (param_1 == (QWidget *)0x0) goto LAB_418733e0;
        }
        local_60 = QTouchEvent::TouchPoint::screenPos();
        FUN_4187399e(&local_58,&local_60);
        QWidget::mapFromGlobal((QPoint *)&local_50);
        uVar9 = QWidget::childAt(param_1,(QPoint *)&local_50);
        FUN_4186e10c(&local_70,uVar9);
        iVar2 = FUN_4186e0fe(&local_70);
        if (iVar2 == 0) {
          FUN_4186e10c(&local_70,param_1);
        }
      }
      iVar2 = QTouchDevice::type();
      if (iVar2 == 0) {
        uVar13 = QTouchEvent::TouchPoint::screenPos();
        local_50 = uVar13;
        pQVar3 = (QWidget *)findClosestTouchPointTarget(this,param_2,(QPointF *)&local_50);
        if (pQVar3 != (QWidget *)0x0) {
          this_00 = (QWidget *)FUN_4186e0fe(&local_70);
          iVar2 = QWidget::isAncestorOf(this_00,pQVar3);
          if (iVar2 == 0) {
            iVar2 = QWidget::isAncestorOf(pQVar3,this_00);
            if (iVar2 == 0) goto LAB_418732e8;
          }
          FUN_4186e10c(&local_70,pQVar3);
        }
      }
LAB_418732e8:
      FUN_418743b6(iVar8 + 8,local_70,uStack_6c);
LAB_418732f4:
      uVar9 = FUN_4186e0fe(&local_70);
      local_60._0_4_ = uVar9;
      if (1 < *(uint *)(local_78 + 8)) {
        pQVar4 = (QHashData *)
                 QHashData::detach_helper
                           ((_func_void_Node_ptr_void_ptr *)local_78,
                            (_func_void_Node_ptr *)&LAB_41873ae4_1,(int)&LAB_41873d8c_1,0x14);
        iVar8 = FUN_4186e0b6(local_78 + 8);
        if (iVar8 == 0) {
          QHashData::free_helper((_func_void_Node_ptr *)local_78);
        }
        local_78 = pQVar4;
      }
      puVar5 = (undefined4 *)FUN_418743e4(&local_78,&local_60,&local_58);
      pQVar4 = (QHashData *)*puVar5;
      if (pQVar4 == local_78) {
        iVar8 = QHashData::willGrow(pQVar4);
        if (iVar8 != 0) {
          puVar5 = (undefined4 *)FUN_418743e4(&local_78,&local_60,&local_58);
        }
        uVar9 = (undefined4)local_58;
        local_50._0_4_ = 0;
        local_50._4_4_ = &QListData::shared_null;
        pQVar4 = (QHashData *)QHashData::allocateNode((int)local_78);
        *(undefined4 *)pQVar4 = *puVar5;
        *(undefined4 *)(pQVar4 + 4) = uVar9;
        *(undefined4 *)(pQVar4 + 8) = (undefined4)local_60;
        *(undefined4 *)(pQVar4 + 0xc) = (undefined4)local_50;
        FUN_41873aa4();
        *puVar5 = pQVar4;
        *(int *)(local_78 + 0xc) = *(int *)(local_78 + 0xc) + 1;
        FUN_41873d76((int)&local_50 + 4);
      }
      uVar6 = QTouchEvent::TouchPoint::state();
      *(uint *)(pQVar4 + 0xc) = *(uint *)(pQVar4 + 0xc) | uVar6;
      if (**(uint **)(pQVar4 + 0x10) < 2) {
        QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_50,(TouchPoint *)&local_74);
        puVar5 = (undefined4 *)QListData::append();
        *puVar5 = (undefined4)local_50;
      }
      else {
        this_01 = (TouchPoint *)FUN_41874428(pQVar4 + 0x10,0x7fffffff,1);
        QTouchEvent::TouchPoint::TouchPoint(this_01,(TouchPoint *)&local_74);
      }
    }
    else {
      FUN_418743b6(&local_70,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
      iVar8 = FUN_4186e0fe(&local_70);
      if (iVar8 != 0) goto LAB_418732f4;
    }
LAB_418733e0:
    FUN_4186e0e4(&local_70);
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_74);
    iVar12 = iVar12 + 1;
  }
  if (*(int *)(local_78 + 0xc) == 0) {
    iVar12 = 0;
  }
  else {
    pNVar7 = (Node *)QHashData::firstNode(local_78);
    iVar12 = 0;
    while (pQVar4 != (QHashData *)pNVar7) {
      pQVar3 = *(QWidget **)(pNVar7 + 8);
      iVar8 = tryModalHelper(pQVar3,(QWidget **)0x0);
      if ((iVar8 != 0) && (iVar8 = *(int *)(pNVar7 + 0xc), iVar8 != 4)) {
        if (iVar8 == 8) {
          uVar9 = 0xc4;
        }
        else if (iVar8 == 1) {
          uVar9 = 0xc2;
        }
        else {
          uVar9 = 0xc3;
        }
        uVar10 = QGuiApplication::keyboardModifiers();
        QTouchEvent::QTouchEvent
                  ((QTouchEvent *)&local_50,uVar9,param_2,uVar10,*(undefined4 *)(pNVar7 + 0xc),
                   pNVar7 + 0x10);
        updateTouchPointsForWidget(pQVar3,(QTouchEvent *)&local_50);
        local_40 = param_4;
        local_3c = QWidget::windowHandle(param_1);
        pQStack_38 = pQVar3;
        if (local_48 == 0xc2) {
          iVar8 = QCoreApplication::sendSpontaneousEvent((QObject *)pQVar3,(QEvent *)&local_50);
          if ((iVar8 != 0) && ((int)((uint)local_46 << 0x1d) < 0)) {
            QWidget::setAttribute(pQVar3,0x7a,1);
            iVar12 = iVar8;
          }
        }
        else {
          iVar8 = FUN_418739be(pQVar3,0x7a);
          if (iVar8 == 0) {
            iVar8 = FUN_4188dcc8(pQVar3);
            if (iVar8 == 0) goto LAB_418734e0;
          }
          if (local_48 == 0xc4) {
            QWidget::setAttribute(pQVar3,0x7a,0);
          }
          iVar8 = QCoreApplication::sendSpontaneousEvent((QObject *)pQVar3,(QEvent *)&local_50);
          if ((iVar8 != 0) && ((local_46 & 4) != 0)) {
            iVar12 = iVar8;
          }
        }
LAB_418734e0:
        QTouchEvent::~QTouchEvent((QTouchEvent *)&local_50);
      }
      pNVar7 = (Node *)QHashData::nextNode(pNVar7);
    }
  }
  iVar8 = FUN_4186e0b6(local_78 + 8);
  if (iVar8 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)local_78);
  }
  return iVar12;
}
