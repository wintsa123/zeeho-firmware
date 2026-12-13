// 功能：菜单 slot_CallprogressNum 中可见启动定时器、停止定时器，间接调用目标待核。
// 名称：slot_CallprogressNum
// 地址：0x119704
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_CallprogressNum(_BTAddr, QString, QString) */

void Menu::slot_CallprogressNum
               (Menu *param_1,int param_2,undefined2 param_3,QString *param_4,QString *param_5)

{
  int *piVar1;
  QDebug *this;
  char *pcVar2;
  int iVar3;
  QString aQStack_44 [4];
  undefined4 *local_40;
  int local_3c;
  undefined2 local_38;
  undefined2 uStack_36;
  int *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1[0x82] != (Menu)0x0) {
    local_34 = (int *)0x1;
    uStack_30 = 0x219;
    local_2c = "../Menu/Menu.cpp";
    local_28 = "void Menu::slot_CallprogressNum(BtAddr, QString, QString)";
    local_24 = "default";
    QMessageLogger::debug();
    this = (QDebug *)
           QDebug::operator<<((QDebug *)&local_3c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
    QDebug::operator<<(this,"Menu::slot_CallprogressNum");
    QDebug::~QDebug((QDebug *)&local_3c);
    QString::QString((QString *)&local_3c,"DialogConnect");
    GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QDebug *)&local_3c);
    piVar1 = local_34;
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
    QString::~QString((QString *)&local_3c);
    if (piVar1 != (int *)0x0) {
      QString::QString((QString *)&local_3c,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QDebug *)&local_3c);
      local_34[0x11] = 3;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      QString::QString((QString *)&local_40,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_40);
      _local_38 = CONCAT22(uStack_36,param_3);
      local_34[0x24] = param_2;
      *(undefined2 *)(local_34 + 0x25) = param_3;
      local_3c = param_2;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_40);
      if (*(int *)(*(int *)param_4 + 4) == 0) {
        QString::QString((QString *)&local_3c,"DialogConnect");
        GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QDebug *)&local_3c);
        QString::operator=((QString *)(local_34 + 0x1a),param_5);
      }
      else {
        QString::QString((QString *)&local_3c,"DialogConnect");
        GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QDebug *)&local_3c);
        QString::operator=((QString *)(local_34 + 0x1a),param_4);
      }
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      QString::QString(aQStack_44,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,aQStack_44);
      piVar1 = local_34;
      if (local_34[0x21] == 0) {
        local_40 = &QArrayData::shared_null;
      }
      else {
        Api_BtPhone::api_getCalltime();
      }
      QString::right((int)&local_3c);
      iVar3 = piVar1[0x1c];
      piVar1[0x1c] = local_3c;
      local_3c = iVar3;
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)&local_40);
      iVar3 = piVar1[0x1f];
      if ((iVar3 != 0) && (*(int *)(iVar3 + 8) < 0)) {
        QTimer::start(iVar3);
      }
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString(aQStack_44);
      QString::QString((QString *)&local_3c,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QDebug *)&local_3c);
      (**(code **)(*local_34 + 0x114))();
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      QString::QString((QString *)&local_3c,"DialogConnect");
      (**(code **)**(undefined4 **)(param_1 + 0x20))();
      pcVar2 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_34,pcVar2);
      iVar3 = QString::compare((QDebug *)&local_3c,(QSharedPointer<OperatorWidget> *)&local_34,1);
      QString::~QString((QString *)&local_34);
      QString::~QString((QString *)&local_3c);
      if (iVar3 != 0) {
        QString::QString((QString *)&local_3c,"DialogConnect");
        GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QDebug *)&local_3c);
        SetCurrentWidget(param_1,(QSharedPointer<OperatorWidget> *)&local_34,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
        QString::~QString((QString *)&local_3c);
      }
      if (*(int *)(param_1 + 0x88) != 0) {
        QTimer::stop();
      }
    }
  }
  return;
}
