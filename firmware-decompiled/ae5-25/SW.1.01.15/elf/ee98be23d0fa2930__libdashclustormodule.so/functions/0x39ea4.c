// 功能：处理 BT936 主设备回调：param_3==1 时发出 m_signal_bt960OPrimaryDevice；当 this+0xc4==1 时按主/副设备把地址存入 this+0x94 或 this+0xac，置连接状态与电量0xff并发出 Device1/2ConnState、Device1Battery 信号。
// 名称：rec_device_bt960PrimaryDevice
// 地址：0x39ea4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960PrimaryDevice(std::__cxx11::string, int) */

void __thiscall
Api_BtDevice::rec_device_bt960PrimaryDevice(Api_BtDevice *this,string *param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x95;
  local_30 = "dashclustor_btDevice/api_btdevice.cpp";
  local_2c = "void Api_BtDevice::rec_device_bt960PrimaryDevice(std::string, int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtDevice]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rec_device_bt960PrimaryDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x95);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addr=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  promary==");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_3c);
  if (param_3 == 1) {
    std::__cxx11::string::string((string *)&local_38,param_2);
    m_signal_bt960OPrimaryDevice(this,(string *)&local_38);
    std::__cxx11::string::_M_dispose();
  }
  if (*(int *)(this + 0xc4) == 1) {
    if (param_3 == 1) {
      std::__cxx11::string::_M_assign((string *)(this + 0x94));
      *(undefined4 *)(this + 0x84) = 1;
      *(undefined4 *)(this + 0x8c) = 0xff;
      m_signal_bt960Device1ConnState(this,1);
    }
    else {
      std::__cxx11::string::_M_assign((string *)(this + 0xac));
      *(undefined4 *)(this + 0x88) = 1;
      *(undefined4 *)(this + 0x90) = 0xff;
      m_signal_bt960Device2ConnState(this,1);
    }
    m_signal_bt960Device1Battery(this,0xff);
  }
  return;
}
