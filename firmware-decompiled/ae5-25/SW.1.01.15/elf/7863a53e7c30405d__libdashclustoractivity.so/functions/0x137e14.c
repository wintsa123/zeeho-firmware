// 功能：MenuSet::RightOperator：复制配置项列表并取当前行，若行号小于列表项数：对未创建控件且标题非空的项——标题为 "Connection" 时从 Menu::GetWidget("Connection") 取控件并写入该项；否则用 ReflectFactory::newInstance(标题 utf8, 父控件 Menu::GetWidget("MainMenu")) 动态创建对应设置页，设几何尺寸、存入该项共享指针、调用其虚函数 +0x128 初始化并 Menu::RegisetWidget 注册；最后以该项控件调用 Menu::SetCurrentWidget 进入设置页；过程中打印行号/列表长度/标题日志。
// 名称：RightOperator
// 地址：0x137e14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::RightOperator(QSharedPointer<OperatorWidget>) */

void MenuSet::RightOperator(int param_1)

{
  QWidget *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  QTextStream *pQVar4;
  undefined4 uVar5;
  Menu *pMVar6;
  QRect *pQVar7;
  char *pcVar8;
  QWidget *pQVar9;
  QList *this;
  int local_50;
  QString aQStack_4c [4];
  RefCount *local_48;
  QRect *local_44;
  QObject *local_40;
  QWidget *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this = (QList *)(param_1 + 0x8c);
  QAbstractItemView::currentIndex();
  pQVar1 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_50,this);
  local_3c = (QWidget *)0x1;
  local_38 = 0x30;
  local_34 = "../Menu/MenuSet/MenuSet.cpp";
  local_30 = "virtual void MenuSet::RightOperator(QSharedPointer<OperatorWidget>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"MenuSet");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)pQVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(local_50 + 0xc) - *(int *)(local_50 + 8));
  iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
  pQVar4 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
  pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)(iVar3 + 0x18));
  QTextStream::operator<<(pQVar4,'\"');
  pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
  QDebug::operator<<(pQVar2,0x30);
  QDebug::~QDebug((QDebug *)&local_44);
  if ((int)pQVar1 < *(int *)(local_50 + 0xc) - *(int *)(local_50 + 8)) {
    iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
    if ((*(int *)(iVar3 + 0x24) == 0) &&
       (iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1),
       *(int *)(*(int *)(iVar3 + 0x18) + 4) != 0)) {
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
      iVar3 = *(int *)(iVar3 + 0x18);
      iVar3 = QString::compare_helper
                        (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),"Connection",
                         0xffffffff,1);
      if (iVar3 == 0) {
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_44,"Connection");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_3c,uVar5,(QDebug *)&local_44);
        uVar5 = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar3 + 0x28) = local_38;
        pQVar9 = *(QWidget **)(iVar3 + 0x24);
        *(QWidget **)(iVar3 + 0x24) = local_3c;
        local_3c = pQVar9;
        local_38 = uVar5;
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
        QString::~QString((QString *)&local_44);
        QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_50);
        QList<configListItem>::operator=((QList<configListItem> *)this,(QList *)&local_3c);
        QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
      }
      else {
        QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        QString::toUtf8_helper(aQStack_4c);
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_48,"MainMenu");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_3c,uVar5,(QString *)&local_48);
        pQVar7 = (QRect *)ReflectFactory::newInstance((QByteArray *)aQStack_4c,local_3c);
        local_44 = pQVar7;
        if (pQVar7 == (QRect *)0x0) {
          local_40 = (QObject *)0x0;
        }
        else {
          local_40 = operator_new(0x10);
          *(QRect **)(local_40 + 0xc) = pQVar7;
          *(code **)(local_40 + 8) =
               QtSharedPointer::
               ExternalRefCountWithCustomDeleter<OperatorWidget,QtSharedPointer::NormalDeleter>::
               deleter;
          *(undefined4 *)local_40 = 1;
          *(undefined4 *)(local_40 + 4) = 1;
          QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(pQVar7,0));
        }
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
        QString::~QString((QString *)&local_48);
        QByteArray::~QByteArray((QByteArray *)aQStack_4c);
        local_3c = (QWidget *)0x0;
        local_38 = 0;
        local_34 = (char *)0x3ff;
        local_30 = (char *)0x257;
        QWidget::setGeometry(local_44);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        QSharedPointer<OperatorWidget>::operator=
                  ((QSharedPointer<OperatorWidget> *)(iVar3 + 0x24),(QDebug *)&local_44);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        (**(code **)(**(int **)(iVar3 + 0x24) + 0x128))();
        pMVar6 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        local_48 = *(RefCount **)(iVar3 + 0x18);
        QtPrivate::RefCount::ref(local_48);
        QSharedPointer<OperatorWidget>::QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&local_3c,
                   (QSharedPointer<OperatorWidget> *)&local_44);
        Menu::RegisetWidget(pMVar6,(QString *)&local_48,(QSharedPointer<OperatorWidget> *)&local_3c)
        ;
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
        QString::~QString((QString *)&local_48);
        QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_50);
        QList<configListItem>::operator=((QList<configListItem> *)this,(QList *)&local_3c);
        QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
        local_3c = (QWidget *)0x1;
        local_38 = 0x3f;
        local_34 = "../Menu/MenuSet/MenuSet.cpp";
        local_30 = "virtual void MenuSet::RightOperator(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_48,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"MenuSet");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"new");
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        (**(code **)**(undefined4 **)(iVar3 + 0x24))();
        pcVar8 = (char *)QMetaObject::className();
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar8);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
        QDebug::operator<<(pQVar2,0x3f);
        QDebug::~QDebug((QDebug *)&local_48);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_44)
        ;
      }
    }
    pMVar6 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
    QSharedPointer<OperatorWidget>::QSharedPointer
              ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)(iVar3 + 0x24));
    Menu::SetCurrentWidget(pMVar6,(QSharedPointer<OperatorWidget> *)&local_3c,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_50);
  return;
}
