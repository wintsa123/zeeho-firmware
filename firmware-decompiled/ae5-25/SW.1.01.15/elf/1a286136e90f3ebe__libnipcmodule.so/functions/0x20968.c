// 功能：发出 IpcModule 的 m_signal_get_keyword 信号。
// 名称：m_signal_get_keyword
// 地址：0x20968
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::m_signal_get_keyword() */

void __thiscall IpcModule::m_signal_get_keyword(IpcModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xc,(void **)0x0);
  return;
}
