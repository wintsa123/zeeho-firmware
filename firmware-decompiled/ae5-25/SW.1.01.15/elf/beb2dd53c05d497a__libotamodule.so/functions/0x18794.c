// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_startVerifyDownloadMd5File
// 地址：0x18794
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startVerifyDownloadMd5File() */

void __thiscall OTAModule::slots_startVerifyDownloadMd5File(OTAModule *this)

{
  QDebug *pQVar1;
  QTimer *this_00;
  Connection aCStack_38 [4];
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  uStack_28 = 0x11c;
  local_24 = "otamodule.cpp";
  local_20 = "void OTAModule::slots_startVerifyDownloadMd5File()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"slots_startVerifyDownloadMd5File");
  QDebug::~QDebug((QDebug *)&local_34);
  if (*(int *)(this + 0x2c) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x2c) = this_00;
    local_34 = QTimer::timeout;
    local_30 = 0;
    local_2c = slots_verifyDownloadMd5FileTimeout;
    uStack_28 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(OTAModule::*)()>
              (aCStack_38,this_00,QTimer::timeout,0,this,slots_verifyDownloadMd5FileTimeout,0,0);
    QMetaObject::Connection::~Connection(aCStack_38);
  }
  *(undefined4 *)(this + 0x30) = 0;
  QTimer::start(*(int *)(this + 0x2c));
  signal_startVerifyDownloadMd5File(this);
  signal_startVerifyDownloadMd5FileProgress(this,0);
  return;
}
