// 功能：Music::slot_btphone_telphone_disconnect：蓝牙电话断开槽，从 QByteArray 取出 _BTAddr 后以状态 0 调用 slot_BtConnectChange。
// 名称：slot_btphone_telphone_disconnect
// 地址：0x11fecc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_btphone_telphone_disconnect(QByteArray) */

void __thiscall Music::slot_btphone_telphone_disconnect(Music *this,QByteArray *param_2)

{
  int iVar1;
  undefined4 local_18;
  uint local_14;

  local_18 = 0;
  local_14 = (uint)param_2 & 0xffff0000;
  QByteArray::detach(param_2);
  iVar1 = *(int *)param_2;
  local_18 = *(undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
  local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(iVar1 + *(int *)(iVar1 + 0xc) + 4));
  slot_BtConnectChange(this,0,(uchar *)&local_18,(uchar *)0x0);
  return;
}
