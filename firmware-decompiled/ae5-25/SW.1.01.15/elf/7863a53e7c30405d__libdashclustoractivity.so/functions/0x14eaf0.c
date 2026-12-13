// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_btphone_both_disconnect
// 地址：0x14eaf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::slot_btphone_both_disconnect(QByteArray) */

void __thiscall Connection::slot_btphone_both_disconnect(Connection *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  iVar1 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),0);
  if (iVar1 != 0) {
    QString::QString((QString *)&uStack_14,&DAT_001a2b20);
    QString::operator=((QString *)(iVar1 + 8),(QString *)&uStack_14);
    QString::~QString((QString *)&uStack_14);
    DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),0);
  }
  return;
}
