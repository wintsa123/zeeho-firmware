// 功能：发出 DashClustorModule 的 m_signal_CFRide 信号。
// 名称：m_signal_CFRide
// 地址：0x3e690
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_CFRide() */

void __thiscall DashClustorModule::m_signal_CFRide(DashClustorModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x18,(void **)0x0);
  return;
}
