// 功能：蓝牙电话页刷新：连接信号并获取已配对列表，调用 UpdateDeviceList 更新列表后重绘界面。
// 名称：ReInit
// 地址：0x153568
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::ReInit(QSharedPointer<OperatorWidget>) */

void BtPhone::ReInit(BtPhone *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  ConnectSignal(param_1);
  local_24 = *(undefined4 *)(param_1 + 200);
  *(undefined4 **)(param_1 + 200) = &QListData::shared_null;
  QList<_BTAddr>::~QList((QList<_BTAddr> *)&local_24);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0xd6) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  local_24 = 1;
  uStack_20 = 0xca;
  local_1c = "../Menu/MenuSet/connection/btphone.cpp";
  local_18 = "virtual void BtPhone::ReInit(QSharedPointer<OperatorWidget>)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0xca);
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 0xdc;
  local_1c = "../Menu/MenuSet/connection/btphone.cpp";
  local_18 = "virtual void BtPhone::ReInit(QSharedPointer<OperatorWidget>)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0xdc);
  QDebug::~QDebug(aQStack_28);
  GetBTPhonePairedList();
  uVar2 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xc4) = local_24;
  local_24 = uVar2;
  QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_24);
  UpdateDeviceList(param_1);
  QString::operator=((QString *)(param_1 + 0xe0),(QString *)(*(int *)(param_1 + 0xc0) + 0x3c));
  QWidget::update();
  return;
}
