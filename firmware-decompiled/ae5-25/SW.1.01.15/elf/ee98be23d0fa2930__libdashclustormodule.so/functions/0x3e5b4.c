// 功能：发出 DashClustorModule 的 m_signal_getQRCodeUrl 信号。
// 名称：m_signal_getQRCodeUrl
// 地址：0x3e5b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_getQRCodeUrl() */

void __thiscall DashClustorModule::m_signal_getQRCodeUrl(DashClustorModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x13,(void **)0x0);
  return;
}
