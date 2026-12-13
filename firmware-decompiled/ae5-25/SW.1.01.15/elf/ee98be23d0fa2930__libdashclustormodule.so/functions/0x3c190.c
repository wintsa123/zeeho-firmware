// 功能：BleControl：启动 Service。
// 名称：startService
// 地址：0x3c190
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::startService() */

void __thiscall BleControl::startService(BleControl *this)

{
  BleControl BVar1;
  undefined4 uVar2;
  BTCBK_Gatt *this_00;
  int *piVar3;
  QDebug *pQVar4;
  QTimer *this_01;
  Connection aCStack_40 [4];
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (this[0x75] != (BleControl)0x0) {
    this[0x74] = (BleControl)0x1;
    MCUCOMModule::mcucom_get_vehicle_info1();
    updateSpeed(this,(int)local_34);
    uVar2 = spbt::SPBlueTooth::GetInstance();
    *(undefined4 *)(this + 0xc) = uVar2;
    this_00 = operator_new(0xc);
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    spbt::BTCBK_Gatt::BTCBK_Gatt(this_00);
    piVar3 = *(int **)(this + 0xc);
    *(undefined ***)this_00 = &PTR__TTBTGattCbk_00067cf4;
    BVar1 = (BleControl)(**(code **)(*piVar3 + 8))(piVar3,this_00);
    local_34 = (code *)0x1;
    uStack_30 = 0x128;
    local_2c = "dashclustor_ble/blecontrol.cpp";
    local_28 = "void BleControl::startService()";
    local_24 = "default";
    this[0x70] = BVar1;
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[bleControl]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"init:RegisterCallback=");
    QDebug::operator<<(pQVar4,(bool)this[0x70]);
    QDebug::~QDebug((QDebug *)&local_3c);
    this_01 = operator_new(0x18);
    QTimer::QTimer(this_01,(QObject *)this);
    *(QTimer **)(this + 0x40) = this_01;
    local_3c = QTimer::timeout;
    local_38 = 0;
    local_34 = slotRestarDiscovery;
    uStack_30 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BleControl::*)()>
              (aCStack_40,this_01,QTimer::timeout,0,this,slotRestarDiscovery,0,0);
    QMetaObject::Connection::~Connection(aCStack_40);
    startScan(this);
  }
  return;
}
