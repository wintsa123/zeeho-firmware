// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、btChangeArrayToBtAddr 的调用。
// 名称：btSendHidData
// 地址：0x2bc26
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendHidData(QByteArray, QByteArray) */

void __thiscall
BlueToothModule::btSendHidData(BlueToothModule *this,undefined4 *param_2,QByteArray *param_3)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  RefCount *local_14;

  local_14 = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_14);
  btChangeArrayToBtAddr(this,(QByteArray *)&local_14);
  QByteArray::~QByteArray((QByteArray *)&local_14);
  pvVar3 = *(void **)(this + 0x5c);
  pcVar2 = *(char **)(this + 0x8c);
  iVar1 = QByteArray::data(param_3);
  BlueToothModuleImpl::BTIMPL_SendHidData(pvVar3,pcVar2,iVar1);
  return;
}
