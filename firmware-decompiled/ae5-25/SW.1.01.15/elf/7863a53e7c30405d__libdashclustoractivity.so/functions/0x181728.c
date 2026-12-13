// 功能：由 Music::qt_metacall（0x181984）转入，按元方法编号分派调用。
// 名称：FUN_00181728
// 地址：0x181728
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00181728(Music *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 调用槽 slot_BtConnectChange。
  case 0:
    Music::slot_BtConnectChange
              (param_1,**(int **)(param_4 + 4),(uchar *)**(undefined4 **)(param_4 + 8),
               (uchar *)**(undefined4 **)(param_4 + 0xc));
    break;
  // 调用槽 slot_deviceStateChange。
  case 1:
    Music::slot_deviceStateChange((int)param_1,(uchar *)**(undefined4 **)(param_4 + 4));
    break;
  // 调用槽 slot_btphone_telphone_connect。
  case 2:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    Music::slot_btphone_telphone_connect(param_1,(QByteArray *)&local_14);
    goto LAB_00181794;
  // 调用槽 slot_btphone_telphone_disconnect。
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    Music::slot_btphone_telphone_disconnect(param_1,(QByteArray *)&local_14);
LAB_00181794:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  // 调用槽 slot_TimeOut。
  case 4:
    Music::slot_TimeOut(param_1);
    break;
  // 调用槽 slot_btMusicPause。
  case 5:
    Music::slot_btMusicPause(param_1);
    break;
  // 调用槽 slot_btMusicPlay。
  case 6:
    Music::slot_btMusicPlay(param_1);
    break;
  // 调用槽 slot_btMusicStop。
  case 7:
    Music::slot_btMusicStop(param_1);
    break;
  // 调用槽 slot_btMusicPrev。
  case 8:
    Music::slot_btMusicPrev(param_1);
    break;
  // 调用槽 slot_btMusicNext。
  case 9:
    Music::slot_btMusicNext(param_1);
    break;
  // 调用槽 slot_volumeTimeout。
  case 10:
    Music::slot_volumeTimeout();
    break;
  // 调用槽 slot_LanguageChange。
  case 0xb:
    Music::slot_LanguageChange(param_1);
    break;
  // 更新，转交 slot_update。
  case 0xc:
    Music::slot_update(param_1,**(int **)(param_4 + 4));
    break;
  // 调用槽 slot_AddVolume。
  case 0xd:
    Music::slot_AddVolume(param_1);
    break;
  // 调用槽 slot_DecVolume。
  case 0xe:
    Music::slot_DecVolume(param_1);
  }
  return;
}
