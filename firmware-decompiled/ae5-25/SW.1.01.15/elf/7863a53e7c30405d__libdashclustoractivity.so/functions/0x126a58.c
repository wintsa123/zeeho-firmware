// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::maybeSpace 的调用。
// 名称：requestData
// 地址：0x126a58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::requestData() */

void __thiscall LastDataInfo::requestData(LastDataInfo *this)

{
  char *pcVar1;
  code *pcVar2;
  QDebug *pQVar3;
  int iVar4;
  QTimer *this_00;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  QDebug aQStack_44 [4];
  int local_40;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (code *)0x1;
  local_30 = 0xf;
  local_2c = "../Menu/ZeehoSet/LastDataInfo.cpp";
  local_28 = "virtual void LastDataInfo::requestData()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_3c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_loadingFlag=");
  if (this[0xa8] == (LastDataInfo)0x0) {
    pcVar1 = "setStaState false";
  }
  else {
    pcVar1 = "setStaState true";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar3,pcVar1 + 0xc);
  pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"sta=");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0x68));
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"requestData");
  QDebug::operator<<(pQVar3,0xf);
  QDebug::~QDebug((QDebug *)&local_3c);
  if (this[0xa8] == (LastDataInfo)0x0) {
    iVar4 = MCUCOMModule::GetInstance();
    if (iVar4 == 0) {
      local_34 = (code *)0x1;
      local_30 = 0x21;
      local_2c = "../Menu/ZeehoSet/LastDataInfo.cpp";
      local_28 = "virtual void LastDataInfo::requestData()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_3c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Failed to get MCUCOMModule instance");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"requestData");
      QDebug::operator<<(pQVar3,0x21);
      QDebug::~QDebug((QDebug *)&local_3c);
    }
    else {
      MCUCOMModule::start_get_ride_info_from_cloud(iVar4,9);
      if (*(int *)(this + 0x94) == 0) {
        this_00 = operator_new(0x18);
        QTimer::QTimer(this_00,(QObject *)this);
        *(QTimer **)(this + 0x94) = this_00;
        local_38 = 0;
        local_3c = QTimer::timeout;
        local_34 = CurrentDataInfo::slot_Loading;
        local_30 = 0;
        puVar5 = operator_new(0x10);
        *puVar5 = 1;
        puVar5[1] = QtPrivate::QSlotObject<void(CurrentDataInfo::*)(),QtPrivate::List<>,void>::impl;
        puVar5[2] = local_34;
        puVar5[3] = local_30;
        QObject::connectImpl
                  ((QDebug *)&local_40,this_00,(QDebug *)&local_3c,this,
                   (QSharedPointer<OperatorWidget> *)&local_34,puVar5,0,0,&QTimer::staticMetaObject)
        ;
        QMetaObject::Connection::~Connection((QDebug *)&local_40);
      }
      this[0xa8] = (LastDataInfo)0x1;
      QTimer::start(*(int *)(this + 0x94));
      uVar6 = QTime::currentTime();
      local_30 = 0x1b;
      local_34 = (code *)0x1;
      local_2c = "../Menu/ZeehoSet/LastDataInfo.cpp";
      local_28 = "virtual void LastDataInfo::requestData()";
      local_24 = "default";
      *(undefined4 *)(this + 0xa0) = uVar6;
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_44,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
      piVar7 = (int *)QDebug::operator<<(pQVar3,"m_timerLoad->start");
      local_40 = *piVar7;
      *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
      ::operator<<((QDebug *)&local_3c,(QDebug *)&local_40,this + 0xa0);
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"requestData");
      QDebug::operator<<(pQVar3,0x1b);
      QDebug::~QDebug((QDebug *)&local_3c);
      QDebug::~QDebug((QDebug *)&local_40);
      QDebug::~QDebug(aQStack_44);
      CurrentDataInfo::setShowType((CurrentDataInfo *)this);
      uVar6 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_3c,"ZeehoSet");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar6,(QDebug *)&local_3c);
      pcVar2 = local_34;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      if (pcVar2 != (code *)0x0) {
        uVar6 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_3c,"ZeehoSet");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar6,(QDebug *)&local_3c);
        QWidget::update();
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
        QString::~QString((QString *)&local_3c);
      }
    }
  }
  return;
}
