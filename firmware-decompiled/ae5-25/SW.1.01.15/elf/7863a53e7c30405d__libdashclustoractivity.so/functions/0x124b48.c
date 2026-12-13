// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_btphone_append_history
// 地址：0x124b48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::slot_btphone_append_history(QList<BtPhoneHistoryRecord>) */

void CallInfo::slot_btphone_append_history(int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xd7;
  local_1c = "../Menu/Dialog/CallInfo.cpp";
  local_18 = "void CallInfo::slot_btphone_append_history(QList<BtPhoneHistoryRecord>)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_append_history");
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,*(int *)(*(int *)(param_1 + 0xc0) + 0xc) -
                                     *(int *)(*(int *)(param_1 + 0xc0) + 8));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_append_history");
  QDebug::operator<<(pQVar1,0xd7);
  QDebug::~QDebug(aQStack_28);
  return;
}
