// 功能：app_btphone_historydown，打印历史下载标志与列表长度；当历史下载标记 param_1[0x45] 已置位或 this[0x48]==0 时调用 sendBookHistoryData 下发历史。
// 名称：app_btphone_historydown
// 地址：0x36544
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::app_btphone_historydown(_BTAddr*) */

void Api_BtPhone::app_btphone_historydown(_BTAddr *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x41d;
  local_1c = "dashclustor_btPhone/api_btphone.cpp";
  local_18 = "void Api_BtPhone::app_btphone_historydown(BtAddr*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_btphone_historydown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_btphone_historydown.......");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)param_1[0x45]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  size=");
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,*(int *)(*(int *)(param_1 + 0x4c0) + 0xc) -
                                     *(int *)(*(int *)(param_1 + 0x4c0) + 8));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_28);
  if ((param_1[0x45] != '\0') || (param_1[0x48] == '\0')) {
    sendBookHistoryData((Api_BtPhone *)param_1);
  }
  return;
}
