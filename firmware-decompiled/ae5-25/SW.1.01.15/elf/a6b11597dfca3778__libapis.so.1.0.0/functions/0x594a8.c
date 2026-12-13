// 功能：发出 BT936Control 的 ATResponsePrimaryDevice 信号。
// 名称：ATResponsePrimaryDevice
// 地址：0x594a8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::ATResponsePrimaryDevice(std::__cxx11::string, int) */

void BT936Control::ATResponsePrimaryDevice(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x1b,&local_14);
  return;
}
