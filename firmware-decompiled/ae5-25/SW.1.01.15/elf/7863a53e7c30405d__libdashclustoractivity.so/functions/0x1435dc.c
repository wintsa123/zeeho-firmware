// 功能：时间设置右操作：轮换当前时间制式项，写回 VHAL_Timeset，必要时打开 MainMenu 时间设置子页面。
// 名称：RightOperator
// 地址：0x1435dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::RightOperator(QSharedPointer<OperatorWidget>) */

void TimeSet::RightOperator(TimeSet *param_1)

{
  QWidget *pQVar1;
  int *piVar2;
  int iVar3;
  MenuPicInfo *pMVar4;
  int iVar5;
  QDebug *pQVar6;
  undefined4 uVar7;
  QRect *pQVar8;
  Menu *pMVar9;
  char *pcVar10;
  int local_50;
  QString aQStack_4c [4];
  RefCount *local_48;
  QRect *local_44;
  QObject *local_40;
  QWidget *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QAbstractItemView::currentIndex();
  pQVar1 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_50,(QList *)(param_1 + 0x8c));
  if ((int)pQVar1 < *(int *)(local_50 + 0xc) - *(int *)(local_50 + 8)) {
    piVar2 = (int *)QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_50,(int)pQVar1);
    if (*piVar2 == 2) {
      iVar3 = ConfigWord::GetInstance();
      if (((int)((uint)*(byte *)(iVar3 + 0x19) << 0x1e) < 0) && (*(int *)(param_1 + 0x60) == 0))
      goto LAB_0014362c;
      pMVar4 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      local_3c = *(QWidget **)(iVar3 + 0xc);
      QtPrivate::RefCount::ref((RefCount *)local_3c);
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      iVar3 = MenuPicInfo::GetNextState
                        (pMVar4,(QString *)&local_3c,*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined4 *)(param_1 + 0x60));
      QString::~QString((QString *)&local_3c);
      iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      local_3c = *(QWidget **)(iVar5 + 0xc);
      QtPrivate::RefCount::ref((RefCount *)local_3c);
      VHAL_Timeset(param_1,(QString *)&local_3c,iVar3);
      QString::~QString((QString *)&local_3c);
      local_3c = (QWidget *)0x1;
      uStack_38 = 0x3c;
      local_34 = "../Menu/MenuSet/SystemSet/TimeSet.cpp";
      local_30 = "virtual void TimeSet::RightOperator(QSharedPointer<OperatorWidget>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_44,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"TimeSet");
      iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)(iVar5 + 0xc));
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,iVar3);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
      QDebug::operator<<(pQVar6,0x3c);
    }
    else {
      piVar2 = (int *)QList<configListItem>::operator[]
                                ((QList<configListItem> *)&local_50,(int)pQVar1);
      if ((*piVar2 != 3) || (*(int *)(param_1 + 0x60) < 0)) goto LAB_0014362c;
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      if ((*(int *)(iVar3 + 0x24) == 0) &&
         (iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1),
         *(int *)(*(int *)(iVar3 + 0x18) + 4) != 0)) {
        QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        QString::toUtf8_helper(aQStack_4c);
        uVar7 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_48,"MainMenu");
        Menu::GetWidget((QString *)&local_3c,uVar7,(QString *)&local_48);
        pQVar8 = (QRect *)ReflectFactory::newInstance((QByteArray *)aQStack_4c,local_3c);
        local_44 = pQVar8;
        if (pQVar8 == (QRect *)0x0) {
          local_40 = (QObject *)0x0;
        }
        else {
          local_40 = operator_new(0x10);
          *(QRect **)(local_40 + 0xc) = pQVar8;
          *(code **)(local_40 + 8) =
               QtSharedPointer::
               ExternalRefCountWithCustomDeleter<OperatorWidget,QtSharedPointer::NormalDeleter>::
               deleter;
          *(undefined4 *)local_40 = 1;
          *(undefined4 *)(local_40 + 4) = 1;
          QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(pQVar8,0));
        }
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
        QString::~QString((QString *)&local_48);
        QByteArray::~QByteArray((QByteArray *)aQStack_4c);
        local_3c = (QWidget *)0x0;
        uStack_38 = 0;
        local_34 = (char *)0x3ff;
        local_30 = (char *)0x257;
        QWidget::setGeometry(local_44);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        QSharedPointer<OperatorWidget>::operator=
                  ((QSharedPointer<OperatorWidget> *)(iVar3 + 0x24),
                   (QSharedPointer<OperatorWidget> *)&local_44);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        (**(code **)(**(int **)(iVar3 + 0x24) + 0x128))();
        pMVar9 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        local_48 = *(RefCount **)(iVar3 + 0x18);
        QtPrivate::RefCount::ref(local_48);
        QSharedPointer<OperatorWidget>::QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&local_3c,
                   (QSharedPointer<OperatorWidget> *)&local_44);
        Menu::RegisetWidget(pMVar9,(QString *)&local_48,(QString *)&local_3c);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
        QString::~QString((QString *)&local_48);
        QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_50);
        QList<configListItem>::operator=
                  ((QList<configListItem> *)(param_1 + 0x8c),(QList *)&local_3c);
        QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
        local_3c = (QWidget *)0x1;
        uStack_38 = 0x49;
        local_34 = "../Menu/MenuSet/SystemSet/TimeSet.cpp";
        local_30 = "virtual void TimeSet::RightOperator(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_48,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"TimeSet");
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        (**(code **)**(undefined4 **)(iVar3 + 0x24))();
        pcVar10 = (char *)QMetaObject::className();
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar10);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
        QDebug::operator<<(pQVar6,0x49);
        QDebug::~QDebug((QDebug *)&local_48);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_44)
        ;
      }
      pMVar9 = (Menu *)Menu::GetInstance((QWidget *)0x0);
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      QSharedPointer<OperatorWidget>::QSharedPointer
                ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)(iVar3 + 0x24));
      Menu::SetCurrentWidget(pMVar9,(QString *)&local_3c,1);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
      local_3c = (QWidget *)0x1;
      uStack_38 = 0x4c;
      local_34 = "../Menu/MenuSet/SystemSet/TimeSet.cpp";
      local_30 = "virtual void TimeSet::RightOperator(QSharedPointer<OperatorWidget>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_44,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"TimeSet");
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)(iVar3 + 0xc));
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"in");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
      QDebug::operator<<(pQVar6,0x4c);
    }
    QDebug::~QDebug((QDebug *)&local_44);
  }
LAB_0014362c:
  QList<configListItem>::~QList((QList<configListItem> *)&local_50);
  return;
}
