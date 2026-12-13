// 功能：SetupView：显示 NextLevel。
// 名称：showNextLevel
// 地址：0x6d31c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::showNextLevel(QSharedPointer<SetupItem>) */

void __thiscall SetupView::showNextLevel(SetupView *this,QSharedPointer *param_2)

{
  SetupView *pSVar1;
  QDebug *pQVar2;
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)param_2 != 0) {
    local_34 = 1;
    uStack_30 = 0x220;
    local_2c = "src/setupviewImpl.cpp";
    local_28 = "void SetupView::showNextLevel(QSharedPointer<SetupItem>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"show next level:");
    (**(code **)(**(int **)param_2 + 8))(aQStack_3c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_3c);
    SetupItem::getStringId();
    QDebug::operator<<(pQVar2,aQStack_38);
    QString::~QString(aQStack_38);
    QString::~QString(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_34,param_2);
    pSVar1 = operator_new(0x50);
    SetupView(pSVar1,this,0,(QSharedPointer<SetupItem> *)&local_34);
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_34);
    QObject::connect((QSharedPointer<SetupItem> *)&local_34,pSVar1,"2exitCurViewSig()",this,
                     "1exitCurViewSlot()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((QSharedPointer<SetupItem> *)&local_34,pSVar1,
                     "2viewListChanged(QString, QVariant, SetupMessage)",this,
                     "1refreshView4SettingChange(QString, QVariant, SetupMessage)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QObject::connect((QSharedPointer<SetupItem> *)&local_34,pSVar1,"2refreshBarSig()",this,
                     "2refreshBarSig()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    QWidget::show();
  }
  return;
}
