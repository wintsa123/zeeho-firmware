// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、std::__cxx11::string::string 的调用。
// 名称：rec_device_bt960vesion
// 地址：0x3b060
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960vesion(std::__cxx11::string) */

void __thiscall Api_BtDevice::rec_device_bt960vesion(Api_BtDevice *this,string *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  QDebug aQStack_38 [4];
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  std::__cxx11::string::_M_assign((string *)(this + 0x50));
  std::__cxx11::string::string((string *)&local_30,param_2);
  m_signal_getbt960_version(this,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  local_30 = 1;
  uStack_2c = 0x1e9;
  local_28 = "dashclustor_btDevice/api_btdevice.cpp";
  local_24 = "void Api_BtDevice::rec_device_bt960vesion(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_38,pQVar2);
  local_3c = QTime::currentTime();
  ::operator<<(aQStack_34,aQStack_38,&local_3c);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"rec_device_bt960vesion");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e9);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"rece vesion:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_2);
  iVar1 = DAT_000695b8;
  DAT_000695b8 = DAT_000695b8 + 1;
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_40);
  return;
}
