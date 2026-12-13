// 功能：功能未能确认；可见对 QTimer::QTimer、Connection 的调用。
// 名称：slots_startUnZIP
// 地址：0x172f8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startUnZIP() */

void __thiscall OTAModule::slots_startUnZIP(OTAModule *this)

{
  QTimer *this_00;
  Connection aCStack_24 [4];
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 uStack_14;

  if (*(int *)(this + 0x18) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x18) = this_00;
    local_20 = QTimer::timeout;
    local_1c = 0;
    local_18 = slots_zipPro;
    uStack_14 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(OTAModule::*)()>
              (aCStack_24,this_00,QTimer::timeout,0,this,slots_zipPro,0,0);
    QMetaObject::Connection::~Connection(aCStack_24);
  }
  *(undefined4 *)(this + 0x1c) = 0;
  QTimer::start(*(int *)(this + 0x18));
  startUnZIP(this);
  progressUnZIP(this,0);
  return;
}
