// 功能：析构 BlueToothModuleImpl 对象。
// 名称：~BlueToothModuleImpl
// 地址：0x391dc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::~BlueToothModuleImpl() */

BlueToothModuleImpl * __thiscall
BlueToothModuleImpl::~BlueToothModuleImpl(BlueToothModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__BlueToothModuleImpl_00068e64;
  local_24 = 1;
  uStack_20 = 0x52e;
  *(undefined ***)this = &PTR_metaObject_00068e28;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "virtual BlueToothModuleImpl::~BlueToothModuleImpl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~BlueToothModuleImpl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(void **)(this + 0x58) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (*(void **)(this + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x5c));
  }
  if (*(void **)(this + 0x60) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x60));
  }
  QString::~QString((QString *)(this + 0x98));
  if (*(int *)(this + 0x40) != 0) {
    FUN_00036e58();
  }
  if (*(int *)(this + 0x38) != 0) {
    FUN_00036e58();
  }
  if (*(int *)(this + 0x30) != 0) {
    FUN_00036e58();
  }
  if (*(int *)(this + 0x28) != 0) {
    FUN_00036e58();
  }
  if (*(int *)(this + 0x20) != 0) {
    FUN_00036e58();
  }
  if (*(int *)(this + 0x18) != 0) {
    FUN_00036e58();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
