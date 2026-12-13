// 功能：发出 DashClustorModule 的 m_signal_bleTireFrontIsLearn 信号。
// 名称：m_signal_bleTireFrontIsLearn
// 地址：0x3e810
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_bleTireFrontIsLearn(bool) */

void DashClustorModule::m_signal_bleTireFrontIsLearn(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x1f,&local_10);
  return;
}
