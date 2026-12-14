// 功能：ATE 版本请求：调用 dashclustorModule_getBtDeviceVersion 取版本后发出 m_signal_ateTestBtVersion。
// 名称：ate_reqBtDeviceVersion
// 地址：0x2b5a8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::ate_reqBtDeviceVersion(int) */

void __thiscall DashClustorModule::ate_reqBtDeviceVersion(DashClustorModule *this,int param_1)

{
  RefCount *local_18;
  RefCount *local_14;

  local_18 = (RefCount *)this;
  local_14 = (RefCount *)param_1;
  dashclustorModule_getBtDeviceVersion();
  local_14 = local_18;
  QtPrivate::RefCount::ref(local_18);
  m_signal_ateTestBtVersion(this,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  QString::~QString((QString *)&local_18);
  return;
}
