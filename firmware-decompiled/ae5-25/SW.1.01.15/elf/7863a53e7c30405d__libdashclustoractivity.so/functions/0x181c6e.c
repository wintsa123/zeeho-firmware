// 功能：功能未能确认；可见对 CallInfo::slot_BtConnectChange、QList 的调用。
// 名称：FUN_00181c6e
// 地址：0x181c6e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00181c6e(CallInfo *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    CallInfo::slot_BtConnectChange
              ((int)param_1,(uchar *)**(undefined4 **)(param_4 + 4),
               (uchar *)**(undefined4 **)(param_4 + 8));
    break;
  case 1:
    QList<BtPhoneHistoryRecord>::QList
              ((QList<BtPhoneHistoryRecord> *)&local_14,*(QList **)(param_4 + 4));
    CallInfo::slot_btphone_append_history(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
    goto LAB_00181cc2;
  case 2:
    QList<BtPhoneHistoryRecord>::QList
              ((QList<BtPhoneHistoryRecord> *)&local_14,*(QList **)(param_4 + 4));
    CallInfo::slot_btphone_finish_history(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
LAB_00181cc2:
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_14);
    break;
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    CallInfo::slot_btphone_telphone_connect(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
    goto LAB_00181cf4;
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    CallInfo::slot_btphone_telphone_disconnect(param_1,(QList<BtPhoneHistoryRecord> *)&local_14);
LAB_00181cf4:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  case 5:
    CallInfo::slot_SerachTimerOUt();
    break;
  case 6:
    CallInfo::CycleTimerStart(param_1);
    break;
  case 7:
    CallInfo::CycleTimerStop(param_1);
    break;
  case 8:
    CallInfo::slot_cycleTimeOut(param_1);
  }
  return;
}
