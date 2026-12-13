// 功能：发出 DashClustorModule 的 m_signal_mbtCallIdle 信号。
// 名称：m_signal_mbtCallIdle
// 地址：0x3e410
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_mbtCallIdle() */

void __thiscall DashClustorModule::m_signal_mbtCallIdle(DashClustorModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,(void **)0x0);
  return;
}
