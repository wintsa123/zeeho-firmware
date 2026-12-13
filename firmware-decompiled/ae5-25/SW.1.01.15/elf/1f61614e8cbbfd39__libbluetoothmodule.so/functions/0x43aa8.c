// 功能：发出 BlueToothModule 的 btSendFloderList 信号。
// 名称：btSendFloderList
// 地址：0x43aa8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendFloderList(bool, bool, bool) */

void BlueToothModule::btSendFloderList(bool param_1,bool param_2,bool param_3)

{
  undefined1 local_19;
  void *local_18;
  undefined1 *local_14;

  local_18 = (void *)0x0;
  local_14 = &local_19;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x10,&local_18);
  return;
}
