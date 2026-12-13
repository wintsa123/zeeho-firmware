// 功能：触发 Qt 信号分发。
// 名称：activate
// 地址：0x415ab234
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::activate(QObject*, QMetaObject const*, int, void**) */

void QMetaObject::activate(QObject *param_1,QMetaObject *param_2,int param_3,void **param_4)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  void **ppvVar5;
  QMetaType *this;
  void *pvVar6;
  QMetaCallEvent *pQVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  QMetaObject *pQVar10;
  int iVar11;
  uint extraout_r1;
  void *pvVar12;
  void **ppvVar13;
  int iVar14;
  int iVar15;
  void *extraout_r2;
  void *extraout_r2_00;
  int iVar16;
  int *piVar17;
  QObject *pQVar18;
  undefined4 *puVar19;
  int iVar20;
  code *pcVar21;
  char *pcVar22;
  size_t __size;
  bool bVar23;
  int *piStack_68;
  int *piStack_64;
  void *pvStack_50;
  undefined1 auStack_4c [4];
  int *piStack_48;
  undefined1 auStack_44 [4];
  QObject *pQStack_40;
  undefined4 uStack_3c;
  QObject *pQStack_38;
  char *pcStack_34;
  char *pcStack_30;
  undefined1 uStack_2c;

  iVar11 = QMetaObjectPrivate::signalOffset(param_2);
  pcVar22 = (char *)(iVar11 + param_3);
  iVar11 = FUN_415ae358(*(undefined4 *)(param_1 + 4),pcVar22);
  if ((((iVar11 != 0) || (qt_signal_spy_callback_set._0_4_ != 0)) ||
      (qt_signal_spy_callback_set._8_4_ != 0)) &&
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x1e))) {
    iVar11 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    if ((iVar11 != 0) && (QAbstractDeclarativeData::signalEmitted != (code *)0x0)) {
      (*QAbstractDeclarativeData::signalEmitted)(iVar11,param_1,pcVar22,param_4);
    }
    pvStack_50 = (void *)0x0;
    if (qt_signal_spy_callback_set._0_4_ != 0) {
      if (param_4 == (void **)0x0) {
        ppvVar13 = &pvStack_50;
      }
      else {
        ppvVar13 = param_4;
      }
      (*(code *)qt_signal_spy_callback_set._0_4_)(param_1,pcVar22,ppvVar13);
    }
    iVar11 = QThread::currentThreadId();
    __aeabi_uidivmod(param_1,0x20c);
    FUN_414de02c(auStack_4c,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
    piStack_48 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    if (piStack_48 != (int *)0x0) {
      piStack_48[2] = piStack_48[2] + 1;
      iVar14 = *piStack_48;
      if ((int)pcVar22 < *(int *)(iVar14 + 4)) {
        piStack_68 = (int *)(iVar14 + *(int *)(iVar14 + 0xc) + (int)pcVar22 * 8);
      }
      else {
        piStack_68 = piStack_48 + 3;
      }
      ppvVar13 = &pvStack_50;
      if (param_4 != (void **)0x0) {
        ppvVar13 = param_4;
      }
      do {
        iVar14 = *piStack_68;
        if (iVar14 != 0) {
          iVar16 = piStack_68[1];
LAB_415aae80:
          pQVar18 = *(QObject **)(iVar14 + 4);
          if (pQVar18 == (QObject *)0x0) {
LAB_415ab100:
            if ((iVar14 == iVar16) || (iVar14 = *(int *)(iVar14 + 0xc), iVar14 == 0))
            goto LAB_415ab1b6;
            goto LAB_415aae80;
          }
          iVar15 = *(int *)(pQVar18 + 4);
          iVar20 = *(int *)(*(int *)(iVar15 + 0x20) + 0x24);
          bVar2 = *(byte *)(iVar14 + 0x27);
          if ((bVar2 & 0x38) != 0) {
            if ((bVar2 & 0x38) == 0x10) goto LAB_415aaef4;
            if ((bVar2 & 0x38) != 0x18) goto LAB_415aae9e;
            FUN_415a9e9e(auStack_4c);
            if (iVar20 == iVar11) {
              pQStack_40 = (QObject *)0x1;
              uStack_3c = 0xe38;
              pQStack_38 = (QObject *)0x4168a0a9;
              pcStack_34 = "static void QMetaObject::activate(QObject*, int, int, void**)";
              pcStack_30 = "default";
              pQVar10 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
              uVar8 = className(pQVar10);
              pQVar10 = (QMetaObject *)(*(code *)**(undefined4 **)pQVar18)(pQVar18);
              uVar9 = className(pQVar10);
              QMessageLogger::warning
                        ((char *)&pQStack_40,
                         "Qt: Dead lock detected while activating a BlockingQueuedConnection: Sender is %s(%p), receiver is %s(%p)"
                         ,uVar8,param_1,uVar9,pQVar18);
            }
            QSemaphore::QSemaphore((QSemaphore *)&pQStack_40,0);
            if ((int)((uint)*(byte *)(iVar14 + 0x27) << 0x19) < 0) {
              pQVar7 = operator_new(0x30);
              QMetaCallEvent::QMetaCallEvent
                        (pQVar7,*(QSlotObjectBase **)(iVar14 + 8),param_1,(int)pcVar22,0,(int *)0x0,
                         ppvVar13,(QSemaphore *)&pQStack_40);
            }
            else {
              pQVar7 = operator_new(0x30);
              QMetaCallEvent::QMetaCallEvent
                        (pQVar7,*(ushort *)(iVar14 + 0x20),*(ushort *)(iVar14 + 0x22),
                         *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(iVar14 + 8),param_1,
                         (int)pcVar22,0,(int *)0x0,ppvVar13,(QSemaphore *)&pQStack_40);
            }
            QCoreApplication::postEvent(pQVar18,(QEvent *)pQVar7,0);
            QSemaphore::acquire((int)&pQStack_40);
            FUN_415a9eb2(auStack_4c);
            QSemaphore::~QSemaphore((QSemaphore *)&pQStack_40);
            goto LAB_415ab100;
          }
          if (iVar20 != iVar11) {
LAB_415aaef4:
            puVar19 = *(undefined4 **)(iVar14 + 0x18);
            if (puVar19 == (undefined4 *)0x0) {
              pQVar10 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
              QMetaObjectPrivate::signal((QMetaObjectPrivate *)&pQStack_40,pQVar10,(int)pcVar22);
              QMetaMethod::parameterTypes();
              puVar19 = (undefined4 *)FUN_415aa924(auStack_44);
              FUN_415155e0(auStack_44);
              if (puVar19 == (undefined4 *)0x0) {
                puVar19 = &DAT_4178dd0c;
              }
              piVar17 = (int *)(iVar14 + 0x18);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar17);
                iVar15 = *piVar17;
                bVar23 = iVar15 == 0;
                if (bVar23) {
                  bVar4 = (bool)hasExclusiveAccess(piVar17);
                  iVar15 = 1;
                  if (bVar4) {
                    iVar15 = 0;
                    *piVar17 = (int)puVar19;
                  }
                }
              } while (bVar23 && iVar15 == 1);
              if (iVar15 != 0) {
                if (puVar19 != &DAT_4178dd0c) {
                  operator_delete__(puVar19);
                }
                puVar19 = *(undefined4 **)(iVar14 + 0x18);
              }
            }
            if (puVar19 != &DAT_4178dd0c) {
              iVar15 = 1;
              piStack_64 = puVar19 + -1;
              piVar17 = piStack_64;
              while (piVar17 = piVar17 + 1, *piVar17 != 0) {
                iVar15 = iVar15 + 1;
              }
              __size = iVar15 << 2;
              piVar17 = malloc(__size);
              if (piVar17 == (int *)0x0) {
                qBadAlloc();
              }
              ppvVar5 = malloc(__size);
              pvVar6 = extraout_r2;
              if (ppvVar5 == (void **)0x0) {
                qBadAlloc();
              }
              *piVar17 = 0;
              *ppvVar5 = (void *)0x0;
              for (iVar20 = 1; iVar15 != iVar20; iVar20 = iVar20 + 1) {
                pvVar12 = ppvVar13[iVar20];
                piStack_64 = piStack_64 + 1;
                this = (QMetaType *)*piStack_64;
                piVar17[iVar20] = (int)this;
                pvVar6 = (void *)QMetaType::create(this,(int)pvVar12,pvVar6);
                ppvVar5[iVar20] = pvVar6;
                pvVar6 = extraout_r2_00;
              }
              if ((int)((uint)*(byte *)(iVar14 + 0x27) << 0x19) < 0) {
                pQVar7 = operator_new(0x30);
                QMetaCallEvent::QMetaCallEvent
                          (pQVar7,*(QSlotObjectBase **)(iVar14 + 8),param_1,(int)pcVar22,iVar15,
                           piVar17,ppvVar5,(QSemaphore *)0x0);
              }
              else {
                pQVar7 = operator_new(0x30);
                QMetaCallEvent::QMetaCallEvent
                          (pQVar7,*(ushort *)(iVar14 + 0x20),*(ushort *)(iVar14 + 0x22),
                           *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(iVar14 + 8),param_1,
                           (int)pcVar22,iVar15,piVar17,ppvVar5,(QSemaphore *)0x0);
              }
              QCoreApplication::postEvent(*(QObject **)(iVar14 + 4),(QEvent *)pQVar7,0);
            }
            goto LAB_415ab100;
          }
LAB_415aae9e:
          uStack_2c = iVar20 == iVar11;
          if ((bool)uStack_2c) {
            uStack_3c = *(undefined4 *)(iVar15 + 0x2c);
            pcStack_30 = (char *)0x1;
            *(QObject ***)(iVar15 + 0x2c) = &pQStack_38;
            pQStack_40 = pQVar18;
            pQStack_38 = param_1;
            pcStack_34 = pcVar22;
          }
          pcVar21 = *(code **)(iVar14 + 8);
          if ((bVar2 & 0x40) == 0) {
            uVar1 = *(ushort *)(iVar14 + 0x20);
            uVar3 = *(ushort *)(iVar14 + 0x22);
            if (pcVar21 == (code *)0x0) {
LAB_415ab136:
              iVar15 = (uint)uVar3 + (uint)*(ushort *)(iVar14 + 0x20);
              FUN_415a9e9e(auStack_4c);
              if (qt_signal_spy_callback_set._4_4_ != 0) {
                (*(code *)qt_signal_spy_callback_set._4_4_)(pQVar18,iVar15,ppvVar13);
              }
              metacall(pQVar18,0,iVar15,ppvVar13);
              if (qt_signal_spy_callback_set._12_4_ == 0) goto LAB_415ab116;
            }
            else {
              pQVar10 = (QMetaObject *)(*(code *)**(undefined4 **)pQVar18)(pQVar18);
              iVar15 = methodOffset(pQVar10);
              if (iVar15 < (int)(uint)uVar1) goto LAB_415ab136;
              FUN_415a9e9e(auStack_4c);
              if (qt_signal_spy_callback_set._4_4_ != 0) {
                (*(code *)qt_signal_spy_callback_set._4_4_)
                          (pQVar18,(uint)*(ushort *)(iVar14 + 0x22) +
                                   (uint)*(ushort *)(iVar14 + 0x20),ppvVar13);
              }
              (*pcVar21)(pQVar18,0,(uint)uVar3,ppvVar13);
              if (qt_signal_spy_callback_set._12_4_ == 0) goto LAB_415ab116;
              iVar15 = (uint)*(ushort *)(iVar14 + 0x20) + (uint)*(ushort *)(iVar14 + 0x22);
            }
            (*(code *)qt_signal_spy_callback_set._12_4_)(pQVar18,iVar15);
          }
          else {
            FUN_414d7b82(pcVar21);
            iVar15 = *(int *)(iVar14 + 8);
            FUN_415a9e9e(auStack_4c);
            (**(code **)(iVar15 + 4))(1,iVar15,pQVar18,ppvVar13,0);
            FUN_415ae6ee(iVar15);
          }
LAB_415ab116:
          FUN_415a9eb2(auStack_4c);
          if ((char)piStack_48[1] == '\0') {
            FUN_415ae414(&pQStack_40);
            goto LAB_415ab100;
          }
          FUN_415ae414(&pQStack_40);
LAB_415ab1b6:
          if ((char)piStack_48[1] != '\0') {
LAB_415aae52:
            FUN_415aac54(&piStack_48);
            FUN_415a9e9e(auStack_4c);
            if (qt_signal_spy_callback_set._8_4_ == 0) {
              return;
            }
            (*(code *)qt_signal_spy_callback_set._8_4_)(param_1,pcVar22);
            return;
          }
        }
        if (piStack_48 + 3 == piStack_68) goto LAB_415aae52;
        piStack_68 = piStack_48 + 3;
      } while( true );
    }
    FUN_415a9e9e(auStack_4c);
    if (qt_signal_spy_callback_set._8_4_ != 0) {
      (*(code *)qt_signal_spy_callback_set._8_4_)(param_1,pcVar22);
    }
    FUN_415aac54(&piStack_48);
    FUN_415a9e9e(auStack_4c);
  }
  return;
}
