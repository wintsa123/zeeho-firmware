// 功能：功能未能确认；可见对 Music::slot_BtConnectChange、Music::slot_deviceStateChange 的调用。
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
  case 0:
    Music::slot_BtConnectChange
              (param_1,**(int **)(param_4 + 4),(uchar *)**(undefined4 **)(param_4 + 8),
               (uchar *)**(undefined4 **)(param_4 + 0xc));
    break;
  case 1:
    Music::slot_deviceStateChange((int)param_1,(uchar *)**(undefined4 **)(param_4 + 4));
    break;
  case 2:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    Music::slot_btphone_telphone_connect(param_1,(QByteArray *)&local_14);
    goto LAB_00181794;
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    Music::slot_btphone_telphone_disconnect(param_1,(QByteArray *)&local_14);
LAB_00181794:
    QByteArray::~QByteArray((QByteArray *)&local_14);
    break;
  case 4:
    Music::slot_TimeOut(param_1);
    break;
  case 5:
    Music::slot_btMusicPause(param_1);
    break;
  case 6:
    Music::slot_btMusicPlay(param_1);
    break;
  case 7:
    Music::slot_btMusicStop(param_1);
    break;
  case 8:
    Music::slot_btMusicPrev(param_1);
    break;
  case 9:
    Music::slot_btMusicNext(param_1);
    break;
  case 10:
    Music::slot_volumeTimeout();
    break;
  case 0xb:
    Music::slot_LanguageChange(param_1);
    break;
  case 0xc:
    Music::slot_update(param_1,**(int **)(param_4 + 4));
    break;
  case 0xd:
    Music::slot_AddVolume(param_1);
    break;
  case 0xe:
    Music::slot_DecVolume(param_1);
  }
  return;
}
