// 功能：处理 BT936 连接模式回调：把模式值 param_1 透传给 m_signal_bt960Connectmode 并记录日志。
// 名称：rec_device_bt960connmode
// 地址：0x3b454
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960connmode(int) */

void __thiscall Api_BtDevice::rec_device_bt960connmode(Api_BtDevice *this,int param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x230;
  local_1c = "dashclustor_btDevice/api_btdevice.cpp";
  local_18 = "void Api_BtDevice::rec_device_bt960connmode(int)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"get BT936 connect mode: ");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_28);
  m_signal_bt960Connectmode(this,param_1);
  return;
}
