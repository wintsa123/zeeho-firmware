// 功能：get_btphone_stateComing，仅输出来电状态事件调试日志，不执行其他业务动作。
// 名称：get_btphone_stateComing
// 地址：0x32ac4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_stateComing(QByteArray, BtServiceEvent) */

void __thiscall
Api_BtPhone::get_btphone_stateComing(undefined4 param_1,QByteArray *param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x42a;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::get_btphone_stateComing(QByteArray, BtServiceEvent)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get_btphone_stateComing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  return;
}
