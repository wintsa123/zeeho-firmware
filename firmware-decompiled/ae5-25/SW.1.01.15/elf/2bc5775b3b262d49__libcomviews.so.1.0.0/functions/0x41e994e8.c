// 功能：重建非侵入式顶层对话框：复用/新建 TopDialog(this+0x10)，更新消息与按钮显示，启动定时器连接 dialogTimeSlot。
// 名称：reinitializesNonInvasivedialog
// 地址：0x41e994e8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::reinitializesNonInvasivedialog(QString, TopDialog::BtnFlag, int) */

void BaseControl::reinitializesNonInvasivedialog
               (QObject *param_1,undefined4 *param_2,undefined4 param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  TopDialog *pTVar3;
  QTimer *this;
  int iVar4;
  RefCount *local_38;
  RefCount *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (RefCount *)0x1;
  uStack_30 = 0x28c;
  local_2c = "base/basecontrol.cpp";
  local_28 = "void BaseControl::reinitializesNonInvasivedialog(QString, TopDialog::BtnFlag, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"reinitializesNonInvasivedialog");
  QDebug::~QDebug((QDebug *)&local_38);
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    spappframework::UIManager::getSystemViewRect();
    local_38 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_38);
    uVar2 = spappframework::UIManager::getUIHerarchy(0);
    pTVar3 = operator_new(0x3c);
    TopDialog::TopDialog
              (pTVar3,local_34,uStack_30,local_2c,local_28,(QDebug *)&local_38,param_3,uVar2);
    *(TopDialog **)(param_1 + 0x10) = pTVar3;
    QString::~QString((QString *)&local_38);
    QWidget::show();
  }
  else {
    local_34 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_34);
    TopDialog::setMessage(iVar4,(QString *)&local_34);
    QString::~QString((QString *)&local_34);
    TopDialog::setBtnShow(*(undefined4 *)(param_1 + 0x10),param_3);
    QObject::disconnect(*(QObject **)(param_1 + 0x10),(char *)0x0,(QObject *)0x0,(char *)0x0);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    this = operator_new(0x18);
    QTimer::QTimer(this,param_1);
    *(QTimer **)(param_1 + 0x14) = this;
    QObject::connect((QString *)&local_34,this,"2timeout()",param_1,"1dialogTimeSlot()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  QTimer::start(*(int *)(param_1 + 0x14));
  return;
}
