// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、std::__cxx11::string::string 的调用。
// 名称：rec_device_bt960address
// 地址：0x3b174
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960address(std::__cxx11::string) */

void __thiscall Api_BtDevice::rec_device_bt960address(Api_BtDevice *this,string *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  QDebug aQStack_38 [4];
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  std::__cxx11::string::_M_assign((string *)(this + 0x38));
  std::__cxx11::string::string((string *)&local_30,param_2);
  m_signal_getbt960_address(this,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  local_30 = 1;
  uStack_2c = 0x1f7;
  local_28 = "dashclustor_btDevice/api_btdevice.cpp";
  local_24 = "void Api_BtDevice::rec_device_bt960address(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_38,pQVar1);
  local_3c = QTime::currentTime();
  ::operator<<(aQStack_34,aQStack_38,&local_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"rec_device_bt960address");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1f7);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rece vesion:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_2);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_40);
  return;
}
