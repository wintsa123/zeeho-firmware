// 功能：功能未能确认；可见对 QString::fromStdString、QtPrivate::RefCount::ref 的调用。
// 名称：dashclutorModule_getQRCodeUrl
// 地址：0x280ac
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_getQRCodeUrl(std::__cxx11::string) */

void __thiscall
DashClustorModule::dashclutorModule_getQRCodeUrl(DashClustorModule *this,string *param_2)

{
  RefCount *local_18;
  string *local_14;

  local_18 = (RefCount *)this;
  local_14 = param_2;
  QString::fromStdString((QString *)&local_18,param_2);
  if (*(int *)(param_2 + 4) != 0) {
    local_14 = (string *)local_18;
    QtPrivate::RefCount::ref(local_18);
    m_signal_sendQRCodeUrl(this,(QString *)&local_14);
    QString::~QString((QString *)&local_14);
    if (*(int *)(this + 0x4fc) != 0) {
      QTimer::stop();
    }
  }
  QString::~QString((QString *)&local_18);
  return;
}
