// 功能：功能未能确认；MCU 通信 mcucom_tx_send_internal_version_info_timeout 中可见停止定时器。
// 名称：mcucom_tx_send_internal_version_info_timeout
// 地址：0x53a3c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_send_internal_version_info_timeout() */

void __thiscall MCUCOMModule::mcucom_tx_send_internal_version_info_timeout(MCUCOMModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x44a;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::mcucom_tx_send_internal_version_info_timeout()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"mcucom_tx_send_internal_version_info_timeout");
  QDebug::~QDebug(aQStack_28);
  internal_set_SWVersion(this);
  QTimer::stop();
  return;
}
