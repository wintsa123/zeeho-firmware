// 功能：发出 Api_BtDevice 的 m_signal_getbt960_resp 信号。
// 名称：m_signal_getbt960_resp
// 地址：0x411e0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::m_signal_getbt960_resp(std::__cxx11::string) */

void __thiscall Api_BtDevice::m_signal_getbt960_resp(Api_BtDevice *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
