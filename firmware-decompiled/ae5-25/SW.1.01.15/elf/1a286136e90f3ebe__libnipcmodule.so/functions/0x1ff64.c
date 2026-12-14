// 功能：api_logic_tbox_config_list：仅打印 api_logic_tbox_config_list 调试日志，未写入状态（空实现）。
// 名称：api_logic_tbox_config_list
// 地址：0x1ff64
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_tbox_config_list(TBOX_CONFIG_LIST) */

void Api_VeData::api_logic_tbox_config_list(void)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x266;
  local_24 = "ipc_data/api_vedata.cpp";
  local_20 = "void Api_VeData::api_logic_tbox_config_list(TBOX_CONFIG_LIST)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiVeData]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"api_logic_tbox_config_list");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x266);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"api_logic_tbox_config_list");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  return;
}
