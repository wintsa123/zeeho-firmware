// 功能：发出 DashClustorModule 的 m_signal_testState 信号。
// 名称：m_signal_testState
// 地址：0x3e214
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_testState(char, char) */

void DashClustorModule::m_signal_testState(char param_1,char param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)(int)param_1,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
