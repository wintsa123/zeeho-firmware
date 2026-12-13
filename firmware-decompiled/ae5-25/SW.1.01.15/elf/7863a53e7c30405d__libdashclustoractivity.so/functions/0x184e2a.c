// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、Connection::slot_btphone_both_connect 的调用。
// 名称：FUN_00184e2a
// 地址：0x184e2a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00184e2a(string *param_1,int param_2,undefined4 param_3,int param_4)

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
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    Connection::slot_btphone_both_connect((Connection *)param_1,(QByteArray *)&local_14);
    goto LAB_00184e6a;
  case 1:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    Connection::slot_btphone_both_disconnect((Connection *)param_1,(QByteArray *)&local_14);
LAB_00184e6a:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  case 2:
    Connection::slot_staConnectSuccess
              (param_1,*(string **)(param_4 + 4),SUB41(*(undefined4 *)(param_4 + 8),0));
    break;
  case 3:
    Connection::slot_ClearSelect((Connection *)param_1);
    break;
  case 4:
    Connection::DeleteWidget((Connection *)param_1);
    break;
  case 5:
    Connection::slots_enterWificonnect((Connection *)param_1,**(int **)(param_4 + 4));
  }
  return;
}
