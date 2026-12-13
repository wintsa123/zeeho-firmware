// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTAudioCBK
// 地址：0x37698
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::BTAudioCBK(spbt::_BTAddr*, spbt::BTAudioEventType, void*) */

void __thiscall
btServiceaAudioCbk::BTAudioCBK
          (btServiceaAudioCbk *this,_BTAddr *param_1,int param_3,BtMusicInfo *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x178;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 =
  "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTAudioCBK");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,":");
  switch(param_3) {
  case 0:
    pcVar3 = "EVENT_AUDIO_VENDOR_ERR_RESP_IND";
    break;
  case 1:
    pcVar3 = "EVENT_AUDIO_PLAY_STATUS_IND";
    break;
  case 2:
    pcVar3 = "EVENT_AUDIO_PLAYER_SETTTING_STATUS_IND";
    break;
  case 3:
    pcVar3 = "EVENT_AUDIO_MUSIC_INFO_IND";
    break;
  case 4:
    pcVar3 = "EVENT_AUDIO_PLAYBACK_TIME_IND";
    break;
  case 5:
    pcVar3 = "EVENT_AUDIO_TRACK_CHANGED_IND";
    break;
  case 6:
    pcVar3 = "EVENT_AUDIO_OCCUPY_CHANGED_IND";
    break;
  case 7:
    pcVar3 = "EVENT_AUDIO_PLAYER_INFO_IND";
    break;
  case 8:
    pcVar3 = "EVENT_AUDIO_FOLDER_INFO_IND";
    break;
  case 9:
    pcVar3 = "EVENT_AUDIO_MEDIA_INFO_IND";
    break;
  case 10:
    pcVar3 = "EVENT_AUDIO_UID_CHANGED_IND";
    break;
  case 0xb:
    pcVar3 = "EVENT_AUDIO_CHANGE_PATH_RESULT_IND";
    break;
  case 0xc:
    pcVar3 = "EVENT_AUDIO_ADD_TO_NOW_PLAYING_RESULT_IND";
    break;
  case 0xd:
    pcVar3 = "EVENT_AUDIO_SET_CURRENT_PLAYER_RESULT_IND";
    break;
  case 0xe:
    pcVar3 = "EVENT_AUDIO_PLAY_MEDIA_RESULT_IND";
    break;
  case 0xf:
    pcVar3 = "EVENT_AUDIO_SET_ABSOLUTE_VOLUME_RESULT_IND";
    break;
  case 0x10:
    pcVar3 = "EVENT_AUDIO_ADDRESSED_PLAYER_CHANGED_IND";
    break;
  default:
    pcVar3 = "UNKNOWN_EVENT_ID";
  }
  QDebug::operator<<(pQVar1,pcVar3);
  QDebug::~QDebug(aQStack_38);
  if (param_1 == (_BTAddr *)0x0) {
    return;
  }
  iVar2 = BlueToothModule::checkBtAddressIsTheSameDevice(*(BlueToothModule **)(this + 0x18),param_1)
  ;
  if (iVar2 == 0) {
    return;
  }
  if ((param_4 == (BtMusicInfo *)0x0) && (param_3 != 6)) {
    return;
  }
  iVar2 = QMutex::tryLock((int)&mutex);
  if (iVar2 == 0) {
    return;
  }
  switch(param_3) {
  case 1:
    if (param_4 == (BtMusicInfo *)0x0) {
LAB_0003782c:
      uVar4 = 0xff;
    }
    else {
      local_34 = 1;
      uStack_30 = 399;
      local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_28 =
      "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," in EVENT_AUDIO_PLAY_STATUS_IND ");
      QDebug::operator<<(pQVar1,*(int *)param_4);
      QDebug::~QDebug(aQStack_38);
      uVar4 = *(uint *)param_4;
      if (4 < uVar4) goto LAB_0003782c;
    }
    BlueToothModule::btAudioPlayStatusChange(*(BlueToothModule **)(this + 0x18),uVar4);
    break;
  case 2:
    iVar2 = *(int *)(param_4 + 4);
    if (2 < iVar2 - 2U) {
      iVar2 = 1;
    }
    BlueToothModule::btSendRepeatValue(*(BlueToothModule **)(this + 0x18),iVar2);
    iVar2 = *(int *)(param_4 + 8);
    if ((iVar2 != 2) && (iVar2 != 3)) {
      iVar2 = 1;
    }
    BlueToothModule::btSendShuffleValue(*(BlueToothModule **)(this + 0x18),iVar2);
    break;
  case 3:
    local_34 = 1;
    uStack_30 = 0x1b4;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,"EVENT_AUDIO_MUSIC_INFO_IND");
    QDebug::~QDebug(aQStack_38);
    BlueToothModule::saveMusicInfo(*(BlueToothModule **)(this + 0x18),param_4);
    break;
  case 4:
    BlueToothModule::savePlaybacktimeInfo
              (*(BlueToothModule **)(this + 0x18),(BtPlaybackTime *)param_4);
    break;
  case 5:
    BlueToothModule::btSendTrackChange(*(BlueToothModule **)(this + 0x18));
    break;
  case 6:
    local_34 = 1;
    uStack_30 = 0x1ae;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,"EVENT_AUDIO_OCCUPY_CHANGED_IND");
    QDebug::~QDebug(aQStack_38);
    BlueToothModule::btAudioOccupyChange(*(BlueToothModule **)(this + 0x18));
    break;
  case 7:
    local_34 = 1;
    uStack_30 = 0x1f5;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EVENT_AUDIO_PLAYER_INFO_IND num");
    QDebug::operator<<(pQVar1,*(ushort *)(param_4 + 4));
    QDebug::~QDebug(aQStack_38);
    BlueToothModule::savePlayerListInfo
              (*(BlueToothModule **)(this + 0x18),(BtPlayerInfoList *)param_4);
    break;
  case 8:
    local_34 = 1;
    uStack_30 = 0x1fc;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EVENT_AUDIO_FOLDER_INFO_IND num");
    QDebug::operator<<(pQVar1,*(ushort *)(param_4 + 4));
    QDebug::~QDebug(aQStack_38);
    if (*(ushort *)(param_4 + 4) < 2) {
      BlueToothModule::saveFolderListInfo
                (*(BlueToothModule **)(this + 0x18),(BtFolderInfoList *)param_4);
      break;
    }
    local_34 = 1;
    uStack_30 = 0x1fe;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1fe);
    QDebug::operator<<(pQVar1,"EVENT_AUDIO_FOLDER_INFO_IND num >1,break.");
    goto LAB_00037b0c;
  case 9:
    local_34 = 1;
    uStack_30 = 0x206;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EVENT_AUDIO_MEDIA_INFO_IND num");
    QDebug::operator<<(pQVar1,*(ushort *)(param_4 + 4));
    QDebug::~QDebug(aQStack_38);
    if (*(ushort *)(param_4 + 4) < 2) {
      BlueToothModule::saveMediaListInfo
                (*(BlueToothModule **)(this + 0x18),(BtMediaInfoList *)param_4);
      break;
    }
    local_34 = 1;
    uStack_30 = 0x208;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "virtual void btServiceaAudioCbk::BTAudioCBK(spbt::BTAddr*, spbt::BTAudioEventType, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x208);
    QDebug::operator<<(pQVar1,"EVENT_AUDIO_MEDIA_INFO_IND num >1,break.");
LAB_00037b0c:
    QDebug::~QDebug(aQStack_38);
    break;
  case 10:
    BlueToothModule::btSendUidChange((ushort)*(undefined4 *)(this + 0x18));
    break;
  case 0xb:
    BlueToothModule::btSendChangePathResult((char)*(undefined4 *)(this + 0x18));
    break;
  case 0xd:
    BlueToothModule::setPlayerState(*(BlueToothModule **)(this + 0x18),*param_4 == (BtMusicInfo)0x1)
    ;
    BlueToothModule::btSendSetCurrentPlayerResult((char)*(undefined4 *)(this + 0x18));
    break;
  case 0xe:
    BlueToothModule::btSendPlayMediaResult((char)*(undefined4 *)(this + 0x18));
    break;
  case 0x10:
    BlueToothModule::savePlayerChangedInfo
              (*(BlueToothModule **)(this + 0x18),(BtAddressedPlayerChanged *)param_4);
    break;
  case 0x12:
    BlueToothModule::btAudioDoCoverPathChange(*(BlueToothModule **)(this + 0x18),(char *)param_4);
  }
  QMutex::unlock();
  return;
}
