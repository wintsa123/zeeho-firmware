// 功能：构造 BlueToothModuleImpl 对象。
// 名称：BlueToothModuleImpl
// 地址：0x38bcc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BlueToothModuleImpl(QObject*) */

BlueToothModuleImpl * __thiscall
BlueToothModuleImpl::BlueToothModuleImpl(BlueToothModuleImpl *this,QObject *param_1)

{
  void *pvVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,param_1);
  spbt::BTSrvCBK_Service::BTSrvCBK_Service((BTSrvCBK_Service *)(this + 8));
  *(undefined ***)this = &PTR_metaObject_00068e28;
  *(undefined ***)(this + 8) = &PTR__BlueToothModuleImpl_00068e64;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  pvVar1 = operator_new(0x50);
  *(void **)(this + 0x50) = pvVar1;
  pvVar1 = operator_new(6);
  *(void **)(this + 0x58) = pvVar1;
  pvVar1 = operator_new(6);
  *(void **)(this + 0x5c) = pvVar1;
  pvVar1 = operator_new(0x98);
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x8c) = 300;
  *(void **)(this + 0x60) = pvVar1;
  *(undefined4 **)(this + 0x98) = &QArrayData::shared_null;
  local_24 = 1;
  uStack_20 = 0x42b;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BlueToothModuleImpl::BlueToothModuleImpl(QObject*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BlueToothModuleImpl");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x42b);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_28);
  *(undefined4 *)(this + 0x90) = 0;
  spbluetooth = spbt::SPBlueTooth::GetInstance();
  return this;
}
