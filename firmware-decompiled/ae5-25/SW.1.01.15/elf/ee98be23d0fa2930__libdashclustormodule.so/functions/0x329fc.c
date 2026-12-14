// 功能：app_btphone_bookdown，在通话簿下行完成标志未置位或已有完成标志时，把 this+0x4c8 的电话簿列表通过 m_signal_btphone_append_book 发出。
// 名称：app_btphone_bookdown
// 地址：0x329fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::app_btphone_bookdown(_BTAddr*) */

void Api_BtPhone::app_btphone_bookdown(_BTAddr *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x415;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::app_btphone_bookdown(BtAddr*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_btphone_bookdown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x415);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_btphone_bookdown.......");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)param_1[0x44]);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  if ((param_1[0x44] != '\0') || (param_1[0x48] == '\0')) {
    QList<BtPhonebookRecord>::QList
              ((QList<BtPhonebookRecord> *)&local_2c,(QList *)(param_1 + 0x4c8));
    m_signal_btphone_append_book((Api_BtPhone *)param_1,(QList<BtPhonebookRecord> *)&local_2c);
    QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)&local_2c);
  }
  return;
}
