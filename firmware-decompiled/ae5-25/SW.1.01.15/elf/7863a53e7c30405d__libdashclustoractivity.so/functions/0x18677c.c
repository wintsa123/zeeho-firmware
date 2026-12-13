// 功能：由 BtFindDevice::qt_metacall（0x186874）转入，按元方法编号分派调用。
// 名称：FUN_0018677c
// 地址：0x18677c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018677c(BtFindDevice *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 调用槽 slot_searchTimeOut。
  case 0:
    BtFindDevice::slot_searchTimeOut(param_1);
    break;
  // 调用槽 slot_searchCircleTimeOut。
  case 1:
    BtFindDevice::slot_searchCircleTimeOut();
    break;
  // 调用槽 slot_connectFailedTimer。
  case 2:
    BtFindDevice::slot_connectFailedTimer(param_1);
    break;
  // 调用槽 slot_btDiscover。
  case 3:
    BtFindDevice::slot_btDiscover((uint)param_1,**(uint **)(param_4 + 4),**(uint **)(param_4 + 8));
    break;
  // 调用槽 slot_btphone_both_connect。
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    BtFindDevice::slot_btphone_both_connect(param_1,(QByteArray *)&local_14);
    goto LAB_001867e4;
  // 调用槽 slot_btphone_both_disconnect。
  case 5:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    BtFindDevice::slot_btphone_both_disconnect(param_1,(QByteArray *)&local_14);
LAB_001867e4:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  // 调用槽 slot_local_bt_name。
  case 6:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    BtFindDevice::slot_local_bt_name(param_1,(QByteArray *)&local_14);
    QString::~QString((QString *)&local_14);
  }
  return;
}
