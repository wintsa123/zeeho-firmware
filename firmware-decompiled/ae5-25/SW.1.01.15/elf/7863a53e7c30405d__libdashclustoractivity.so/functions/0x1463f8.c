// 功能：消息中心监听：把当前时间 hh:mm 与消息内容组装为 DIALOG_INFO 与 QString，插入消息队列并发出 sig_MessageCenterUpdate，超长时打印错误日志。
// 名称：MessageCenterListen
// 地址：0x1463f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::MessageCenterListen(DIALOG_INFO, QString) */

void __thiscall
CustomFunction::MessageCenterListen(CustomFunction *this,DIALOG_INFO *param_2,QString *param_3)

{
  QDebug *pQVar1;
  RefCount *local_48;
  RefCount *local_44;
  RefCount *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QDateTime::currentDateTime();
  QString::QString((QString *)&local_3c,"hh:mm");
  QDateTime::toString((QString *)&local_48);
  QString::~QString((QString *)&local_3c);
  QDateTime::~QDateTime((QDateTime *)&local_40);
  if (*(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8) < 100) {
    QList<DIALOG_INFO>::prepend((QList<DIALOG_INFO> *)(this + 8),param_2);
    QList<QString>::prepend((QList<QString> *)(this + 0xc),param_3);
    QList<QString>::prepend((QList<QString> *)(this + 0x10),(QString *)&local_48);
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_3c,param_2);
    local_44 = *(RefCount **)param_3;
    QtPrivate::RefCount::ref(local_44);
    local_40 = local_48;
    QtPrivate::RefCount::ref(local_48);
    sig_MessageCenterUpdate(this,(QString *)&local_3c,(QString *)&local_44,(QDateTime *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)&local_44);
    QString::~QString((QString *)&local_3c);
    local_3c = 1;
    uStack_38 = 0x73;
    local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_30 = "void CustomFunction::MessageCenterListen(DIALOG_INFO, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"MessageCenterListen");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_2 + 4));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_2 + 0xc));
    QDebug::operator<<(pQVar1,(QString *)&local_48);
  }
  else {
    local_3c = 1;
    uStack_38 = 0x75;
    local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_30 = "void CustomFunction::MessageCenterListen(DIALOG_INFO, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_40,"MessageCenterListen_sizeMaxError!");
  }
  QDebug::~QDebug((QDebug *)&local_40);
  QString::~QString((QString *)&local_48);
  return;
}
