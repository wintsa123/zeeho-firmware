// 功能：功能未能确认；可见对 dashclustorModule_getBtDeviceVersion、QtPrivate::RefCount::ref 的调用。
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
