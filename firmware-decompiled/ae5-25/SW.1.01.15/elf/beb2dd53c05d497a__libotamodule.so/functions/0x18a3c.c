// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_startVerifyPackBinFile
// 地址：0x18a3c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startVerifyPackBinFile() */

void __thiscall OTAModule::slots_startVerifyPackBinFile(OTAModule *this)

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
  uStack_28 = 0x154;
  local_24 = "otamodule.cpp";
  local_20 = "void OTAModule::slots_startVerifyPackBinFile()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"slots_startVerifyPackBinFile");
  QDebug::~QDebug((QDebug *)&local_34);
  if (*(int *)(this + 0x34) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x34) = this_00;
    local_34 = QTimer::timeout;
    local_30 = 0;
    local_2c = slots_verifyPackBinFileTimeout;
    uStack_28 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(OTAModule::*)()>
              (aCStack_38,this_00,QTimer::timeout,0,this,slots_verifyPackBinFileTimeout,0,0);
    QMetaObject::Connection::~Connection(aCStack_38);
  }
  *(undefined4 *)(this + 0x38) = 0;
  QTimer::start(*(int *)(this + 0x34));
  signal_startVerifyPackBinFile(this);
  signal_startVerifyPackBinFileProgress(this,0);
  return;
}
