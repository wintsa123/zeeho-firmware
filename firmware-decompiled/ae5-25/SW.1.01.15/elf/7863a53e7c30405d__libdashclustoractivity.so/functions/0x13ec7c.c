// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：RightOperator
// 地址：0x13ec7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::RightOperator(QSharedPointer<OperatorWidget>) */

void SystemSet::RightOperator(SystemSet *param_1)

{
  QWidget *pQVar1;
  int *piVar2;
  int iVar3;
  MenuPicInfo *pMVar4;
  int iVar5;
  QDebug *pQVar6;
  Menu *pMVar7;
  QRect *pQVar8;
  char *pcVar9;
  QObject *pQVar10;
  QTimer *this;
  undefined4 *puVar11;
  undefined4 uVar12;
  QList *this_00;
  undefined4 uVar13;
  int local_5c;
  RefCount *local_58;
  undefined4 local_54;
  undefined4 local_50;
  RefCount *local_4c;
  undefined4 local_48;
  QRect *local_44;
  QObject *local_40;
  QWidget *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = (QList *)(param_1 + 0x8c);
  QAbstractItemView::currentIndex();
  pQVar1 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_5c,this_00);
  if ((int)pQVar1 < *(int *)(local_5c + 0xc) - *(int *)(local_5c + 8)) {
    piVar2 = (int *)QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1);
    if (*piVar2 == 2) {
      iVar3 = ConfigWord::GetInstance();
      if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x19) << 0x1e)) || (*(int *)(param_1 + 0x60) != 0)) {
        if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
          pMVar4 = operator_new(0x28);
          MenuPicInfo::MenuPicInfo(pMVar4,(QWidget *)0x0);
          MenuPicInfo::m_IsDestroy = '\0';
          MenuPicInfo::m_Instance = pMVar4;
        }
        pMVar4 = MenuPicInfo::m_Instance;
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
        local_3c = *(QWidget **)(iVar3 + 0xc);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
        iVar3 = MenuPicInfo::GetNextState
                          (pMVar4,(QString *)&local_3c,*(undefined4 *)(iVar3 + 0x1c),
                           *(undefined4 *)(param_1 + 0x60));
        QString::~QString((QString *)&local_3c);
        iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
        local_3c = *(QWidget **)(iVar5 + 0xc);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        VHAL_Systemset(param_1,(QString *)&local_3c,iVar3);
        QString::~QString((QString *)&local_3c);
        local_3c = (QWidget *)0x1;
        local_38 = 0x3c;
        local_34 = "../Menu/MenuSet/SystemSet/SystemSet.cpp";
        local_30 = "virtual void SystemSet::RightOperator(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_44,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"SystemSet");
        iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)(iVar5 + 0xc));
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,iVar3);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
        QDebug::operator<<(pQVar6,0x3c);
        QDebug::~QDebug((QDebug *)&local_44);
      }
    }
    else {
      piVar2 = (int *)QList<configListItem>::operator[]
                                ((QList<configListItem> *)&local_5c,(int)pQVar1);
      if ((*piVar2 == 3) && (-1 < *(int *)(param_1 + 0x60))) {
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
        if ((*(int *)(iVar3 + 0x24) == 0) &&
           (iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1),
           *(int *)(*(int *)(iVar3 + 0x18) + 4) != 0)) {
          iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
          iVar3 = QString::operator==((QString *)(iVar3 + 0x18),"CustomButtons");
          if (iVar3 == 0) {
            QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
            QString::toUtf8_helper((QString *)&local_54);
            uVar13 = Menu::GetInstance((QWidget *)0x0);
            QString::QString((QString *)&local_4c,"MainMenu");
            Menu::GetWidget((QString *)&local_3c,uVar13,(QString *)&local_4c);
            pQVar8 = (QRect *)ReflectFactory::newInstance((QByteArray *)&local_54,local_3c);
            local_44 = pQVar8;
            if (pQVar8 == (QRect *)0x0) {
              local_40 = (QObject *)0x0;
            }
            else {
              local_40 = operator_new(0x10);
              *(QRect **)(local_40 + 0xc) = pQVar8;
              *(code **)(local_40 + 8) =
                   QtSharedPointer::
                   ExternalRefCountWithCustomDeleter<OperatorWidget,QtSharedPointer::NormalDeleter>
                   ::deleter;
              *(undefined4 *)local_40 = 1;
              *(undefined4 *)(local_40 + 4) = 1;
              QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(pQVar8,0));
            }
            QSharedPointer<OperatorWidget>::~QSharedPointer
                      ((QSharedPointer<OperatorWidget> *)&local_3c);
            QString::~QString((QString *)&local_4c);
            QByteArray::~QByteArray((QByteArray *)&local_54);
            local_3c = (QWidget *)0x0;
            local_38 = 0;
            local_34 = (char *)0x3ff;
            local_30 = (char *)0x257;
            QWidget::setGeometry(local_44);
            iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1);
            QSharedPointer<OperatorWidget>::operator=
                      ((QSharedPointer<OperatorWidget> *)(iVar3 + 0x24),
                       (QSharedPointer<OperatorWidget> *)&local_44);
            iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1);
            (**(code **)(**(int **)(iVar3 + 0x24) + 0x128))();
            pMVar7 = (Menu *)Menu::GetInstance((QWidget *)0x0);
            iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1);
            local_4c = *(RefCount **)(iVar3 + 0x18);
            QtPrivate::RefCount::ref(local_4c);
            QSharedPointer<OperatorWidget>::QSharedPointer
                      ((QSharedPointer<OperatorWidget> *)&local_3c,
                       (QSharedPointer<OperatorWidget> *)&local_44);
            Menu::RegisetWidget(pMVar7,(QString *)&local_4c,(QString *)&local_3c);
            QSharedPointer<OperatorWidget>::~QSharedPointer
                      ((QSharedPointer<OperatorWidget> *)&local_3c);
            QString::~QString((QString *)&local_4c);
            QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_5c);
            QList<configListItem>::operator=((QList<configListItem> *)this_00,(QList *)&local_3c);
            QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
            local_3c = (QWidget *)0x1;
            local_38 = 0x4d;
            local_34 = "../Menu/MenuSet/SystemSet/SystemSet.cpp";
            local_30 = "virtual void SystemSet::RightOperator(QSharedPointer<OperatorWidget>)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar6 = (QDebug *)
                     QDebug::operator<<((QDebug *)&local_4c,
                                        "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                       );
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"SystemSet");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"SystemSet new");
            iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1);
            (**(code **)**(undefined4 **)(iVar3 + 0x24))();
            pcVar9 = (char *)QMetaObject::className();
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar9);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
            QDebug::operator<<(pQVar6,0x4d);
            QDebug::~QDebug((QDebug *)&local_4c);
            QSharedPointer<OperatorWidget>::~QSharedPointer
                      ((QSharedPointer<OperatorWidget> *)&local_44);
          }
          else {
            iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_5c,(int)pQVar1);
            uVar13 = Menu::GetInstance((QWidget *)0x0);
            QString::QString((QString *)&local_3c,"CustomButtons");
            Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_54,uVar13,(QString *)&local_3c)
            ;
            uVar13 = *(undefined4 *)(iVar3 + 0x28);
            *(undefined4 *)(iVar3 + 0x28) = local_50;
            uVar12 = *(undefined4 *)(iVar3 + 0x24);
            *(undefined4 *)(iVar3 + 0x24) = local_54;
            local_54 = uVar12;
            local_50 = uVar13;
            QSharedPointer<OperatorWidget>::~QSharedPointer
                      ((QSharedPointer<OperatorWidget> *)&local_54);
            QString::~QString((QString *)&local_3c);
            QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_5c);
            QList<configListItem>::operator=((QList<configListItem> *)this_00,(QList *)&local_3c);
            QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
          }
        }
        pMVar7 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_5c,(int)pQVar1);
        QSharedPointer<OperatorWidget>::QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)(iVar3 + 0x24));
        Menu::SetCurrentWidget(pMVar7,(QString *)&local_3c,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
      }
      else {
        piVar2 = (int *)QList<configListItem>::operator[]
                                  ((QList<configListItem> *)&local_5c,(int)pQVar1);
        if ((*piVar2 == 4) && (*(int *)(param_1 + 0x60) == 0)) {
          QWidget::repaint();
          iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14);
          local_34 = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
          local_3c = (QWidget *)0x0;
          local_38 = 0x78;
          local_30 = (char *)0x21f;
          uVar13 = 0xffffffff;
          QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_0019f5bf,0);
          local_4c = local_58;
          local_58 = (RefCount *)&QArrayData::shared_null;
          QString::QString((QString *)&local_54,"Alibaba PuHuiTi");
          MakeFont((QFont *)&local_44,(QString *)&local_54,0x1a,0x41,uVar13);
          pQVar10 = operator_new(0xd4);
          CommonMessageBox::CommonMessageBox
                    ((CommonMessageBox *)pQVar10,local_3c,local_38,local_34,local_30,
                     (QString *)&local_4c,(QFont *)&local_44,0x1a,2,param_1);
          QFont::~QFont((QFont *)&local_44);
          QString::~QString((QString *)&local_54);
          QString::~QString((QString *)&local_4c);
          QString::~QString((QString *)&local_58);
          if (*(int *)(pQVar10 + 0xcc) == 0) {
            this = operator_new(0x18);
            QTimer::QTimer(this,pQVar10);
            *(QTimer **)(pQVar10 + 0xcc) = this;
            local_4c = (RefCount *)QTimer::timeout;
            local_48 = 0;
            local_44 = (QRect *)CommonMessageBox::slot_CircleProcess;
            local_40 = (QObject *)0x0;
            puVar11 = operator_new(0x10);
            *puVar11 = 1;
            puVar11[1] = QtPrivate::QSlotObject<void(CommonMessageBox::*)(),QtPrivate::List<>,void>
                         ::impl;
            puVar11[2] = local_44;
            puVar11[3] = local_40;
            QObject::connectImpl
                      ((QString *)&local_3c,this,(QString *)&local_4c,pQVar10,(QFont *)&local_44,
                       puVar11,0,0,&QTimer::staticMetaObject);
            QMetaObject::Connection::~Connection((QString *)&local_3c);
          }
          pQVar10[0xc0] = (QObject)0x1;
          QCoreApplication::translate((char *)&local_44,"TrMenu",&DAT_0019f5d9,0);
          local_3c = (QWidget *)local_44;
          local_44 = (QRect *)&QArrayData::shared_null;
          QString::operator=((QString *)(pQVar10 + 0xb4),(QString *)&local_3c);
          QString::~QString((QString *)&local_3c);
          QString::~QString((QString *)&local_44);
          QCoreApplication::translate((char *)&local_44,"TrMenu",&DAT_0019a8a5,0);
          local_3c = (QWidget *)local_44;
          local_44 = (QRect *)&QArrayData::shared_null;
          QString::operator=((QString *)(pQVar10 + 0xb0),(QString *)&local_3c);
          QString::~QString((QString *)&local_3c);
          QString::~QString((QString *)&local_44);
          local_3c = (QWidget *)CommonMessageBox::btnClicked;
          local_38 = 0;
          puVar11 = operator_new(0xc);
          *puVar11 = 1;
          puVar11[1] = &LAB_0013f600_1;
          puVar11[2] = param_1;
          QObject::connectImpl
                    ((QString *)&local_58,pQVar10,(QString *)&local_3c,pQVar10,0,puVar11,1,0,
                     CommonMessageBox::staticMetaObject);
          QMetaObject::Connection::~Connection((QString *)&local_58);
          QWidget::show();
        }
      }
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_5c);
  return;
}
