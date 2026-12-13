// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：ShowChildView
// 地址：0x125a64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::ShowChildView(int) */

void __thiscall ZeehoSet::ShowChildView(ZeehoSet *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QTextStream *pQVar3;
  undefined4 uVar4;
  QRect *pQVar5;
  Menu *pMVar6;
  char *pcVar7;
  QWidget *pQVar8;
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
  pQVar8 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_50,(QList *)(this + 0x8c));
  local_3c = (QWidget *)0x1;
  uStack_38 = 0x15;
  local_34 = "../Menu/ZeehoSet/ZeehoSet.cpp";
  local_30 = "void ZeehoSet::ShowChildView(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ZeehoSet");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(int)pQVar8);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(local_50 + 0xc) - *(int *)(local_50 + 8));
  iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
  pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)(iVar2 + 0x18));
  QTextStream::operator<<(pQVar3,'\"');
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ShowChildView");
  QDebug::operator<<(pQVar1,0x15);
  QDebug::~QDebug((QDebug *)&local_44);
  if ((((int)pQVar8 < *(int *)(local_50 + 0xc) - *(int *)(local_50 + 8)) &&
      (iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8),
      *(int *)(iVar2 + 0x24) == 0)) &&
     (iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8),
     *(int *)(*(int *)(iVar2 + 0x18) + 4) != 0)) {
    QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    QString::toUtf8_helper(aQStack_4c);
    uVar4 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&local_48,"MainMenu");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_3c,uVar4,(QString *)&local_48);
    pQVar5 = (QRect *)ReflectFactory::newInstance((QByteArray *)aQStack_4c,local_3c);
    local_44 = pQVar5;
    if (pQVar5 == (QRect *)0x0) {
      local_40 = (QObject *)0x0;
    }
    else {
      local_40 = operator_new(0x10);
      *(QRect **)(local_40 + 0xc) = pQVar5;
      *(code **)(local_40 + 8) =
           QtSharedPointer::
           ExternalRefCountWithCustomDeleter<OperatorWidget,QtSharedPointer::NormalDeleter>::deleter
      ;
      *(undefined4 *)local_40 = 1;
      *(undefined4 *)(local_40 + 4) = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(pQVar5,0));
    }
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
    QString::~QString((QString *)&local_48);
    QByteArray::~QByteArray((QByteArray *)aQStack_4c);
    local_3c = (QWidget *)0x0;
    uStack_38 = 0x78;
    local_34 = (char *)0x3ff;
    local_30 = (char *)0x257;
    QWidget::setGeometry(local_44);
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    QSharedPointer<OperatorWidget>::operator=
              ((QSharedPointer<OperatorWidget> *)(iVar2 + 0x24),(QDebug *)&local_44);
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    (**(code **)(**(int **)(iVar2 + 0x24) + 0x128))();
    QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    QWidget::show();
    pMVar6 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    local_48 = *(RefCount **)(iVar2 + 0x18);
    QtPrivate::RefCount::ref(local_48);
    QSharedPointer<OperatorWidget>::QSharedPointer
              ((QSharedPointer<OperatorWidget> *)&local_3c,
               (QSharedPointer<OperatorWidget> *)&local_44);
    Menu::RegisetWidget(pMVar6,(QString *)&local_48,(QSharedPointer<OperatorWidget> *)&local_3c);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
    QString::~QString((QString *)&local_48);
    QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_50);
    QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_3c);
    QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
    local_3c = (QWidget *)0x1;
    uStack_38 = 0x21;
    local_34 = "../Menu/ZeehoSet/ZeehoSet.cpp";
    local_30 = "void ZeehoSet::ShowChildView(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ZeehoSet");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"new");
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    (**(code **)**(undefined4 **)(iVar2 + 0x24))();
    pcVar7 = (char *)QMetaObject::className();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar7);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ShowChildView");
    QDebug::operator<<(pQVar1,0x21);
    QDebug::~QDebug((QDebug *)&local_48);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_44);
  }
  local_44 = (QRect *)0x0;
  local_40 = (QObject *)0x0;
  if (param_1 < 0) {
    if ((QWidget *)param_1 == pQVar8) goto LAB_00125d04;
  }
  else {
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
    QSharedPointer<OperatorWidget>::operator=
              ((QSharedPointer<OperatorWidget> *)&local_44,(QSharedPointer *)(iVar2 + 0x24));
    if (local_44 != (QRect *)0x0) {
      local_3c = (QWidget *)0x0;
      uStack_38 = 0;
      (**(code **)(*(int *)local_44 + 0x100))(local_44,(QSharedPointer<OperatorWidget> *)&local_3c);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
      QWidget::show();
    }
    if ((QWidget *)param_1 == pQVar8) goto LAB_00125d04;
    pQVar8 = (QWidget *)param_1;
  }
  iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar8);
  QSharedPointer<OperatorWidget>::operator=
            ((QSharedPointer<OperatorWidget> *)&local_44,(QSharedPointer *)(iVar2 + 0x24));
  if (local_44 != (QRect *)0x0) {
    (**(code **)(*(int *)local_44 + 0x104))();
    QWidget::hide();
  }
LAB_00125d04:
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_44);
  QList<configListItem>::~QList((QList<configListItem> *)&local_50);
  return;
}
