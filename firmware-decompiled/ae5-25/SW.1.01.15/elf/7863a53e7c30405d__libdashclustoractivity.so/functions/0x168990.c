// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：ReInit
// 地址：0x168990
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::ReInit(QSharedPointer<OperatorWidget>) */

void BtFindDevice::ReInit(BtFindDevice *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x6d;
  local_24 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_20 = "virtual void BtFindDevice::ReInit(QSharedPointer<OperatorWidget>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0x6d);
  QDebug::~QDebug(aQStack_30);
  ConnectSignal(param_1);
  local_2c = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 **)(param_1 + 0xb8) = &QListData::shared_null;
  QList<_BTAddr>::~QList((QList<_BTAddr> *)&local_2c);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  StopScan(param_1);
  ScanBTPhone(param_1);
  QString::operator=((QString *)(param_1 + 0xd0),(QString *)(*(int *)(param_1 + 0xb0) + 0x3c));
  QTimer::start(*(int *)(param_1 + 0xd8));
  QWidget::update();
  return;
}
