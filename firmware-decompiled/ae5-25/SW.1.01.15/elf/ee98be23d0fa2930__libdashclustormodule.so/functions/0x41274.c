// 功能：发出 Api_BtDevice 的 m_signal_bt960Connectstatus 信号。
// 名称：m_signal_bt960Connectstatus
// 地址：0x41274
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::m_signal_bt960Connectstatus(int, std::__cxx11::string) */

void Api_BtDevice::m_signal_bt960Connectstatus(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,7,&local_14);
  return;
}
