// 功能：构造 btServiceGattCbk 对象。
// 名称：btServiceGattCbk
// 地址：0x372f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceGattCbk::btServiceGattCbk(QObject*) */

btServiceGattCbk * __thiscall
btServiceGattCbk::btServiceGattCbk(btServiceGattCbk *this,QObject *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QObject::QObject((QObject *)this,param_1);
  spbt::BTCBK_Gatt::BTCBK_Gatt((BTCBK_Gatt *)(this + 8));
  *(undefined ***)(this + 8) = &PTR__btServiceGattCbk_00068d24;
  local_2c = 1;
  uStack_28 = 0x5b;
  *(undefined ***)this = &PTR_metaObject_00068ce8;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "btServiceGattCbk::btServiceGattCbk(QObject*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btServiceGattCbk");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5b);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_30);
  iVar1 = BlueToothModuleImpl::spbluetooth;
  *(int *)(this + 0x14) = BlueToothModuleImpl::spbluetooth;
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x5e;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "btServiceGattCbk::btServiceGattCbk(QObject*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"bluetooth GetInstance failed!");
    QDebug::~QDebug(aQStack_30);
  }
  *(undefined4 *)(this + 0x18) = BlueToothModuleImpl::btmodule;
  return this;
}
