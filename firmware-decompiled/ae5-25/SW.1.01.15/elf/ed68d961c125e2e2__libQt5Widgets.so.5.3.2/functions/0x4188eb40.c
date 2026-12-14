// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188fb78、QGestureManager::deliverEvents、FUN_41890076、QGesture::hasHotSpot、software_udf，使用字符串 "void QGestureManager::deliverEvents(const QSe…"，并访问全局量 LAB_4188ef3e，根据条件分支处理。
// 名称：FUN_4188eb40
// 地址：0x4188eb40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188eb40(int param_1,int *param_2,undefined4 **param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  QHashData *pQVar4;
  int iVar5;
  undefined4 uVar6;
  QWidget *pQVar7;
  int *piVar8;
  QHashData *pQVar9;
  int *piVar10;
  Node *pNVar11;
  undefined4 *puVar12;
  undefined4 **ppuVar13;
  QGesture *pQVar14;
  uint uVar15;
  int iVar16;
  QHashData **ppQVar17;
  char *pcVar18;
  char *pcVar19;
  QHashData *local_7c;
  QHashData *local_78;
  undefined4 *local_74;
  QObject *local_70;
  QList aQStack_6c [4];
  QGesture *local_68;
  QGesture *local_64;
  QWidget *local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 *local_54;
  undefined8 local_4c;
  char *local_44;
  char *local_40;
  char *local_3c;
  undefined4 local_34;

  if (*(int *)(*param_2 + 0xc) != 0) {
    local_7c = (QHashData *)&QHashData::shared_null;
    local_78 = (QHashData *)&QHashData::shared_null;
    local_74 = &QHashData::shared_null;
    FUN_4188fb78(&local_68);
    pQVar14 = (QGesture *)*param_2;
    pcVar18 = "void QGestureManager::deliverEvents(const QSet<QGesture*>&, QSet<QGesture*>*)";
    pcVar19 = "default";
    uVar2 = CONCAT44(local_4c._4_4_,(int)local_4c);
    while (local_4c._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20), pQVar14 != local_68) {
      local_64 = *(QGesture **)(local_68 + 8);
      iVar16 = param_1 + 0x24;
      local_4c._0_4_ = 0;
      local_60 = (QWidget *)FUN_41890076(iVar16,&local_64,(QPoint *)&local_4c,0,pQVar14,pcVar18);
      if (local_60 == (QWidget *)0x0) {
        iVar5 = QGesture::hasHotSpot(local_64);
        if (iVar5 == 0) {
          if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) == 0) {
LAB_4188ef3e:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x4188ef42);
            (*pcVar1)();
          }
          piVar8 = (int *)FUN_4188feb8(param_1 + 0x20,&local_64,0);
          if (*piVar8 == *(int *)(param_1 + 0x20)) goto LAB_4188ef3e;
          pQVar7 = *(QWidget **)(*piVar8 + 0xc);
          if (-1 < (int)((uint)*(byte *)(*(int *)(pQVar7 + 4) + 0x10) << 0x1f)) goto LAB_4188ec08;
          local_60 = pQVar7;
        }
        else {
          local_4c = QGesture::hotSpot(local_64);
          uVar3 = (ulonglong)local_4c >> 0x20;
          uVar6 = FUN_4187385a();
          local_58 = FUN_4187385a((int)uVar3);
          local_5c = uVar6;
          pQVar7 = (QWidget *)QApplication::topLevelAt((QPoint *)&local_5c);
          if (pQVar7 != (QWidget *)0x0) {
            QWidget::mapFromGlobal((QPoint *)&local_4c);
            local_60 = (QWidget *)QWidget::childAt(pQVar7,(QPoint *)&local_4c);
            if (local_60 == (QWidget *)0x0) {
              local_60 = pQVar7;
            }
          }
LAB_4188ec08:
          if (local_60 == (QWidget *)0x0) goto LAB_4188ec0c;
        }
        FUN_4188ff58(iVar16);
        piVar8 = (int *)FUN_4188ffa8(iVar16,&local_64,(QPoint *)&local_4c);
        pQVar9 = (QHashData *)*piVar8;
        if (pQVar9 == *(QHashData **)(param_1 + 0x24)) {
          iVar5 = QHashData::willGrow(pQVar9);
          if (iVar5 != 0) {
            piVar8 = (int *)FUN_4188ffa8(iVar16,&local_64,(QPoint *)&local_4c);
          }
          iVar16 = (int)local_4c;
          piVar10 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x24));
          *piVar10 = *piVar8;
          piVar10[1] = iVar16;
          piVar10[2] = (int)local_64;
          piVar10[3] = (int)local_60;
          iVar16 = *(int *)(param_1 + 0x24);
          *piVar8 = (int)piVar10;
          *(int *)(iVar16 + 0xc) = *(int *)(iVar16 + 0xc) + 1;
        }
        else {
          *(QWidget **)(pQVar9 + 0xc) = local_60;
        }
      }
LAB_4188ec0c:
      QGesture::gestureType(local_64);
      if (local_60 == (QWidget *)0x0) {
        local_4c._0_4_ = 1;
        local_4c._4_4_ = 0x281;
        local_44 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qgesturemanager.cpp";
        local_40 = pcVar18;
        local_3c = pcVar19;
        QMessageLogger::warning
                  ((char *)&local_4c,
                   "QGestureManager::deliverEvent: could not find the target for gesture");
        ppuVar13 = param_3;
LAB_4188ec26:
        FUN_418908e0((QPoint *)&local_4c,ppuVar13,&local_64);
      }
      else {
        iVar16 = QGesture::state(local_64);
        if (iVar16 == 1) {
          ppuVar13 = &local_74;
          goto LAB_4188ec26;
        }
        uVar6 = FUN_41890320(&local_78,&local_60);
        FUN_41874390(uVar6,&local_64);
      }
      FUN_4188fe2c(&local_68);
      uVar2 = local_4c;
    }
    ppQVar17 = &local_7c;
    ppuVar13 = &local_74;
    local_4c = uVar2;
    FUN_4188e036(param_1,ppuVar13,ppQVar17,&local_78,ppQVar17,ppuVar13,pcVar19);
    pQVar9 = local_7c;
    pNVar11 = (Node *)QHashData::firstNode(local_7c);
    while (pQVar4 = local_78, pQVar9 != (QHashData *)pNVar11) {
      local_70 = *(QObject **)(pNVar11 + 8);
      FUN_418746d2(aQStack_6c,pNVar11 + 0xc);
      QGestureEvent::QGestureEvent((QGestureEvent *)&local_4c,aQStack_6c);
      local_44 = (char *)((uint)local_44 & 0xfffb0000 | 0xca);
      FUN_4188cc0c(&local_5c,aQStack_6c);
      while( true ) {
        iVar16 = FUN_4188fad0(&local_5c);
        if (iVar16 == 0) break;
        uVar6 = *local_54;
        for (; local_58 != 0; local_58 = local_58 + -1) {
          QGestureEvent::setAccepted((QGesture *)&local_4c,SUB41(uVar6,0));
        }
        local_54 = local_54 + 1;
      }
      FUN_41873dbe(&local_5c);
      QCoreApplication::sendEvent(local_70,(QEvent *)&local_4c);
      uVar15 = (uint)local_44 >> 0x10 & 4;
      QGestureEvent::gestures();
      FUN_4188cc0c(&local_5c,&local_60);
      FUN_41873dbe(&local_60);
      while( true ) {
        iVar16 = FUN_4188fad0(&local_5c);
        if (iVar16 == 0) break;
        local_68 = (QGesture *)*local_54;
        for (; local_58 != 0; local_58 = local_58 + -1) {
          if (uVar15 == 0) {
            iVar16 = QGestureEvent::isAccepted((QGestureEvent *)&local_4c,local_68);
            if (iVar16 != 0) goto LAB_4188edd2;
            uVar6 = FUN_41890320(&local_78,&local_70);
            FUN_41874390(uVar6,&local_68);
          }
          else {
LAB_4188edd2:
            local_60 = (QWidget *)QGesture::gestureType(local_68);
            iVar16 = FUN_418903ec(local_34,&local_60);
            local_64 = (QGesture *)0x0;
            if (iVar16 != 0) {
              local_64 = *(QGesture **)(iVar16 + 0x10);
            }
            uVar6 = FUN_41890320(&local_78,&local_64);
            FUN_41874390(uVar6,&local_68);
            puVar12 = (undefined4 *)FUN_41890098(param_1 + 0x24,&local_68);
            *puVar12 = local_64;
          }
        }
        local_54 = local_54 + 1;
      }
      FUN_41873dbe(&local_5c);
      QGestureEvent::~QGestureEvent((QGestureEvent *)&local_4c);
      FUN_41873dbe(aQStack_6c);
      pNVar11 = (Node *)QHashData::nextNode(pNVar11);
    }
    pNVar11 = (Node *)QHashData::firstNode(local_78);
    while (pQVar4 != (QHashData *)pNVar11) {
      if (*(int *)(*(int *)(pNVar11 + 0xc) + 0xc) != *(int *)(*(int *)(pNVar11 + 0xc) + 8)) {
        QGestureEvent::QGestureEvent((QGestureEvent *)&local_4c,(QList *)(pNVar11 + 0xc));
        QCoreApplication::sendEvent(*(QObject **)(pNVar11 + 8),(QEvent *)&local_4c);
        uVar15 = (uint)local_44 >> 0x10 & 4;
        QGestureEvent::gestures();
        FUN_4188cc0c(&local_5c,&local_60);
        FUN_41873dbe(&local_60);
        while( true ) {
          iVar16 = FUN_4188fad0(&local_5c);
          if (iVar16 == 0) break;
          local_64 = (QGesture *)*local_54;
          for (; local_58 != 0; local_58 = local_58 + -1) {
            iVar16 = QGesture::state(local_64);
            if (iVar16 == 1) {
              if (uVar15 == 0) {
                iVar16 = QGestureEvent::isAccepted((QGestureEvent *)&local_4c,local_64);
                if (iVar16 == 0) goto LAB_4188eef8;
              }
              local_60 = (QWidget *)QGesture::gestureType(local_64);
              iVar16 = FUN_418903ec(local_34,&local_60);
              uVar6 = 0;
              if (iVar16 != 0) {
                uVar6 = *(undefined4 *)(iVar16 + 0x10);
              }
              puVar12 = (undefined4 *)FUN_41890098(param_1 + 0x24,&local_64);
              *puVar12 = uVar6;
            }
LAB_4188eef8:
          }
          local_54 = local_54 + 1;
        }
        FUN_41873dbe(&local_5c);
        QGestureEvent::~QGestureEvent((QGestureEvent *)&local_4c);
      }
      pNVar11 = (Node *)QHashData::nextNode(pNVar11);
    }
    FUN_4188fa1c(ppuVar13);
    FUN_4188fb48(&local_78);
    FUN_4188fb48(ppQVar17);
  }
  return;
}
