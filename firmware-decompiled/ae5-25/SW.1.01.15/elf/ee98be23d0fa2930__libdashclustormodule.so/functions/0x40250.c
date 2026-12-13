// 功能：由 Api_BtPhone::qt_metacall（0x410d8）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_00040250
// 地址：0x40250
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_00040250(Api_BtPhone *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  RefCount *local_20;
  RefCount *local_1c [2];

  if (param_2 == 0) {
    bVar1 = SUB41(param_1,0);
    switch(param_3) {
    // 分派至 m_signal_btphone_scan。
    case 0:
      Api_BtPhone::m_signal_btphone_scan(param_1);
      return;
    // 从参数表取出多项参数传给 m_signal_btphone_connect。
    case 1:
      Api_BtPhone::m_signal_btphone_connect(param_1,*(uchar *)param_4[1],*(_BTAddr **)param_4[2]);
      return;
    // 从参数表取出多项参数传给 m_signal_btDiscover。
    case 2:
      Api_BtPhone::m_signal_btDiscover
                (param_1,*(uint *)param_4[1],*(uint *)param_4[2],*(uint *)param_4[3]);
      return;
    // 从参数表取出多项参数传给 m_signal_btConnecting。
    case 3:
      Api_BtPhone::m_signal_btConnecting
                (param_1,*(uint *)param_4[1],*(uint *)param_4[2],*(uint *)param_4[3]);
      return;
    // 从参数表取出多项参数传给 m_signal_btPairedlist。
    case 4:
      QList<_BtBondedDevice>::QList((QList<_BtBondedDevice> *)local_1c,(QList *)param_4[1]);
      Api_BtPhone::m_signal_btPairedlist
                (param_1,(QList<_BtBondedDevice> *)local_1c,*(undefined1 *)param_4[2]);
      QList<_BtBondedDevice>::~QList((QList<_BtBondedDevice> *)local_1c);
      return;
    // 分派至 m_signal_btConnectStatus。
    case 5:
      Api_BtPhone::m_signal_btConnectStatus(bVar1);
      return;
    // 分派至 m_signal_btSignalLevel。
    case 6:
      Api_BtPhone::m_signal_btSignalLevel(bVar1);
      return;
    // 分派至 m_signal_btBatteryLevel。
    case 7:
      Api_BtPhone::m_signal_btBatteryLevel(bVar1);
      return;
    // 分派至 m_signal_btAudioPlayStatus。
    case 8:
      Api_BtPhone::m_signal_btAudioPlayStatus(bVar1);
      return;
    // 从参数表取值并调用 m_signal_btMusicInfo。
    case 9:
      Api_BtPhone::m_signal_btMusicInfo(param_1,*(BtMusicInfo **)param_4[1]);
      return;
    // 从参数表取值并调用 m_signal_btAudioPlayTimeData。
    case 10:
      Api_BtPhone::m_signal_btAudioPlayTimeData(param_1,*(BtPlaybackTime **)param_4[1]);
      return;
    // 从参数表取值并调用 m_signal_btphone_both_connect。
    case 0xb:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_btphone_both_connect(param_1,(QByteArray *)local_1c);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_both_disconnect。
    case 0xc:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_btphone_both_disconnect(param_1,(QByteArray *)local_1c);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_telphone_connect。
    case 0xd:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_btphone_telphone_connect(param_1,(QByteArray *)local_1c);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_telphone_disconnect。
    case 0xe:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_btphone_telphone_disconnect(param_1,(QByteArray *)local_1c);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_append_book。
    case 0xf:
      QList<BtPhonebookRecord>::QList((QList<BtPhonebookRecord> *)local_1c,(QList *)param_4[1]);
      Api_BtPhone::m_signal_btphone_append_book(param_1,(QList<BtPhonebookRecord> *)local_1c);
      QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_finish_book。
    case 0x10:
      QList<BtPhonebookRecord>::QList((QList<BtPhonebookRecord> *)local_1c,(QList *)param_4[1]);
      Api_BtPhone::m_signal_btphone_finish_book(param_1,(QList<BtPhonebookRecord> *)local_1c);
      QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_append_history。
    case 0x11:
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)local_1c,(QList *)param_4[1]);
      Api_BtPhone::m_signal_btphone_append_history(param_1,(QList<BtPhoneHistoryRecord> *)local_1c);
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_btphone_finish_history。
    case 0x12:
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)local_1c,(QList *)param_4[1]);
      Api_BtPhone::m_signal_btphone_finish_history(param_1,(QList<BtPhoneHistoryRecord> *)local_1c);
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)local_1c);
      return;
    // 从参数表取出多项参数传给 m_signal_btphone_callcomming。
    case 0x13:
      puVar7 = (undefined4 *)param_4[1];
      local_20 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_20);
      local_1c[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_btphone_callcomming
                (param_1,*puVar7,*(undefined2 *)(puVar7 + 1),(QString *)&local_20,
                 (QString *)local_1c);
      QString::~QString((QString *)local_1c);
      QString::~QString((QString *)&local_20);
      return;
    // 从参数表取出多项参数传给 m_signal_btphone_outgoing。
    case 0x14:
      puVar7 = (undefined4 *)param_4[1];
      local_20 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_20);
      local_1c[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_btphone_outgoing
                (param_1,*puVar7,*(undefined2 *)(puVar7 + 1),(QString *)&local_20,
                 (QString *)local_1c);
      QString::~QString((QString *)local_1c);
      QString::~QString((QString *)&local_20);
      return;
    // 从参数表取值并调用 m_signal_btphone_disconnect。
    case 0x15:
      Api_BtPhone::m_signal_btphone_disconnect(param_1,*(_BTAddr **)param_4[1]);
      return;
    // 分派至 m_signal_btphone_touch_BtPairingReq。
    case 0x16:
      Api_BtPhone::m_signal_btphone_touch_BtPairingReq(bVar1);
      return;
    // 分派至 m_signal_callprogress。
    case 0x17:
      Api_BtPhone::m_signal_callprogress(param_1);
      return;
    // 从参数表取出多项参数传给 m_signal_callprogressNum。
    case 0x18:
      puVar7 = (undefined4 *)param_4[1];
      local_20 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_20);
      local_1c[0] = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_callprogressNum
                (param_1,*puVar7,*(undefined2 *)(puVar7 + 1),(QString *)&local_20,
                 (QString *)local_1c);
      QString::~QString((QString *)local_1c);
      QString::~QString((QString *)&local_20);
      return;
    // 分派至 m_signal_callidle。
    case 0x19:
      Api_BtPhone::m_signal_callidle(param_1);
      return;
    // 分派至 m_signal_btAudioUiOn。
    case 0x1a:
      Api_BtPhone::m_signal_btAudioUiOn(param_1);
      return;
    // 从参数表取值并调用 m_signal_btAudioUiPlay。
    case 0x1b:
      Api_BtPhone::m_signal_btAudioUiPlay(param_1,*(uint *)param_4[1]);
      return;
    // 分派至 m_signal_btMusicStop。
    case 0x1c:
      Api_BtPhone::m_signal_btMusicStop(param_1);
      return;
    // 分派至 m_signal_btMusicPause。
    case 0x1d:
      Api_BtPhone::m_signal_btMusicPause(param_1);
      return;
    // 分派至 m_signal_btMusicPlay。
    case 0x1e:
      Api_BtPhone::m_signal_btMusicPlay(param_1);
      return;
    // 从参数表取值并调用 m_signal_btGetMusicInfo。
    case 0x1f:
      Api_BtPhone::m_signal_btGetMusicInfo(param_1,*(BtMusicInfo **)param_4[1]);
      return;
    // 从参数表取值并调用 m_signal_playingTime。
    case 0x20:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_playingTime(param_1,(QString *)local_1c);
      QString::~QString((QString *)local_1c);
      return;
    // 分派至 m_signal_a2dp_connected。
    case 0x21:
      Api_BtPhone::m_signal_a2dp_connected(param_1);
      return;
    // 分派至 m_signal_a2dp_disconnected。
    case 0x22:
      Api_BtPhone::m_signal_a2dp_disconnected(param_1);
      return;
    // 分派至 m_signal_hfp_connected。
    case 0x23:
      Api_BtPhone::m_signal_hfp_connected(param_1);
      return;
    // 分派至 m_signal_hfp_disconnected。
    case 0x24:
      Api_BtPhone::m_signal_hfp_disconnected(param_1);
      return;
    // 分派至 m_signal_headset_acceptcall。
    case 0x25:
      Api_BtPhone::m_signal_headset_acceptcall(param_1);
      return;
    // 分派至 m_signal_headset_rejectcall。
    case 0x26:
      Api_BtPhone::m_signal_headset_rejectcall(param_1);
      return;
    // 分派至 m_signal_headset_pause。
    case 0x27:
      Api_BtPhone::m_signal_headset_pause(param_1);
      return;
    // 分派至 m_signal_headset_play。
    case 0x28:
      Api_BtPhone::m_signal_headset_play(param_1);
      return;
    // 分派至 m_signal_headset_prev。
    case 0x29:
      Api_BtPhone::m_signal_headset_prev(param_1);
      return;
    // 分派至 m_signal_headset_next。
    case 0x2a:
      Api_BtPhone::m_signal_headset_next(param_1);
      return;
    // 从参数表取值并调用 m_signal_local_addr。
    case 0x2b:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_local_addr(param_1,(QByteArray *)local_1c);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 从参数表取值并调用 m_signal_local_bt_name。
    case 0x2c:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::m_signal_local_bt_name(param_1,(QString *)local_1c);
      QString::~QString((QString *)local_1c);
      return;
    // 模块状态变化，转交 moduleStateChanged。
    case 0x2d:
      Api_BtPhone::moduleStateChanged(param_1,param_4[1],*(undefined4 *)param_4[2]);
      return;
    // 分派至 api_btphone_init。
    case 0x2e:
      Api_BtPhone::api_btphone_init(param_1);
      return;
    // 分派至 app_btphone_setscan。
    case 0x2f:
      Api_BtPhone::app_btphone_setscan(param_1);
      return;
    // 分派至 app_btPhone_stopscan。
    case 0x30:
      Api_BtPhone::app_btPhone_stopscan(param_1);
      return;
    // 分派至 api_btPhone_getpairedlist。
    case 0x31:
      Api_BtPhone::api_btPhone_getpairedlist();
      piVar6 = (int *)*param_4;
      if ((piVar6 != (int *)0x0) && ((RefCount *)*piVar6 != local_20)) {
        QList<_BtBondedDeviceInfo>::QList((QList<_BtBondedDeviceInfo> *)local_1c,(QList *)&local_20)
        ;
        iVar4 = *piVar6;
        *piVar6 = (int)local_1c[0];
        local_1c[0] = (RefCount *)iVar4;
        QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)local_1c);
      }
      QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_20);
      return;
    // 转入共享处理分支 switchD_00040268_caseD_32。
    case 0x32:
      goto switchD_00040268_caseD_32;
    // 分派至 app_btRemoveBond。
    case 0x33:
      uVar3 = Api_BtPhone::app_btRemoveBond(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 api_btPhone_isscan。
    case 0x34:
      uVar2 = Api_BtPhone::api_btPhone_isscan(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 从参数表取出多项参数传给 api_btphone_setconnect。
    case 0x35:
      Api_BtPhone::api_btphone_setconnect(param_1,*(uchar *)param_4[1],*(_BTAddr **)param_4[2]);
      return;
    // 分派至 api_bt_SetState。
    case 0x36:
      uVar3 = Api_BtPhone::api_bt_SetState(bVar1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 api_bt_GetStateOn。
    case 0x37:
      Api_BtPhone::api_bt_GetStateOn(param_1,(bool *)param_4[1]);
      return;
    // 分派至 api_btphone_getlocalName。
    case 0x38:
      Api_BtPhone::api_btphone_getlocalName(param_1);
      return;
    // 从参数表取值并调用 api_btphone_getSignalLevel。
    case 0x39:
      Api_BtPhone::api_btphone_getSignalLevel(param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 api_btphone_getBatteryLevel。
    case 0x3a:
      Api_BtPhone::api_btphone_getBatteryLevel(param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 api_btphone_getVersion。
    case 0x3b:
      Api_BtPhone::api_btphone_getVersion((uchar *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 api_btphone_getPairedList。
    case 0x3c:
      Api_BtPhone::api_btphone_getPairedList(param_1,*(uchar *)param_4[1]);
      return;
    // 调用 get_btphone_MusicInfo 读取数据。
    case 0x3d:
      Api_BtPhone::get_btphone_MusicInfo(param_1);
      return;
    // 调用 get_btphone_AudioPlayTimeData 读取数据。
    case 0x3e:
      Api_BtPhone::get_btphone_AudioPlayTimeData(param_1);
      return;
    // 从参数表取出多项参数传给 api_btphone_AudioPlayControl。
    case 0x3f:
      Api_BtPhone::api_btphone_AudioPlayControl
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    // 调用 get_btphone_discover 读取数据。
    case 0x40:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::get_btphone_discover(param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 调用 get_btphone_stateComing 读取数据。
    case 0x41:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::get_btphone_stateComing(param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2])
      ;
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 调用 get_btphone_stateConnect 读取数据。
    case 0x42:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::get_btphone_stateConnect
                (param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2],*(undefined4 *)param_4[3])
      ;
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 调用 get_btphone_stateCall 读取数据。
    case 0x43:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::get_btphone_stateCall(param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 分派至 api_btPhoneIsCallProgressing。
    case 0x44:
      uVar2 = Api_BtPhone::api_btPhoneIsCallProgressing(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 api_btPhoneGetIncomingCallNum。
    case 0x45:
      Api_BtPhone::api_btPhoneGetIncomingCallNum((char *)param_1);
      return;
    // 分派至 api_btPhoneGetOutgoingCallNum。
    case 0x46:
      Api_BtPhone::api_btPhoneGetOutgoingCallNum((char *)param_1);
      return;
    // 从参数表取值并调用 api_btphone_dial。
    case 0x47:
      Api_BtPhone::api_btphone_dial(param_1,*(char **)param_4[1]);
      return;
    // 分派至 api_btphone_AcceptCall。
    case 0x48:
      Api_BtPhone::api_btphone_AcceptCall(param_1);
      return;
    // 分派至 api_btphone_RejectCall。
    case 0x49:
      Api_BtPhone::api_btphone_RejectCall(param_1);
      return;
    // 分派至 app_btphone_bookdown。
    case 0x4a:
      Api_BtPhone::app_btphone_bookdown(param_1);
      return;
    // 分派至 app_btphone_historydown。
    case 0x4b:
      Api_BtPhone::app_btphone_historydown(param_1);
      return;
    // 调用 get_btphone_state_coming 读取数据。
    case 0x4c:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::get_btphone_state_coming
                (param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 调用 get_btphone_state_call 读取数据。
    case 0x4d:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::get_btphone_state_call(param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 调用 get_btphone_state_audioplay 读取数据。
    case 0x4e:
      Api_BtPhone::get_btphone_state_audioplay(param_1,*(undefined4 *)param_4[1]);
      return;
    // 调用 get_btphone_bookdown 读取数据。
    case 0x4f:
      Api_BtPhone::get_btphone_bookdown
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
      return;
    // 调用 get_btphone_historydown 读取数据。
    case 0x50:
      Api_BtPhone::get_btphone_historydown
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
      return;
    // 调用 get_btPhone_LocalConnectStatus 读取数据。
    case 0x51:
      uVar3 = Api_BtPhone::get_btPhone_LocalConnectStatus(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 BtAudioStatusSlot。
    case 0x52:
      Api_BtPhone::BtAudioStatusSlot(param_1,*(undefined4 *)param_4[1]);
      return;
    // 调用 get_btphone_PairReqInfoTouch 读取数据。
    case 0x53:
      Api_BtPhone::get_btphone_PairReqInfoTouch(param_1,*(bool *)param_4[1]);
      return;
    // 分派至 btGetMusicInfo。
    case 0x54:
      Api_BtPhone::btGetMusicInfo(param_1);
      return;
    // 分派至 btGetMusicPlayingtime。
    case 0x55:
      Api_BtPhone::btGetMusicPlayingtime(param_1);
      return;
    // 从参数表取值并调用 playNextSig。
    case 0x56:
      Api_BtPhone::playNextSig
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 从参数表取值并调用 playPrevSig。
    case 0x57:
      Api_BtPhone::playPrevSig
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 从参数表取值并调用 playStartSig。
    case 0x58:
      Api_BtPhone::playStartSig
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 从参数表取值并调用 playPauseSig。
    case 0x59:
      Api_BtPhone::playPauseSig
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 从参数表取值并调用 updatePlayStatus。
    case 0x5a:
      Api_BtPhone::updatePlayStatus
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 从参数表取值并调用 transFormTime。
    case 0x5b:
      Api_BtPhone::transFormTime(ZEXT48(param_1),*(QString **)param_4[1]);
      return;
    // 从参数表取出多项参数传给 playingTimeUpdate。
    case 0x5c:
      Api_BtPhone::playingTimeUpdate
                (CONCAT44(*(undefined4 *)(param_4[2] + 4),param_1),*(longlong *)param_4[1]);
      return;
    // 分派至 clearAudioInfo。
    case 0x5d:
      Api_BtPhone::clearAudioInfo();
      return;
    // 分派至 printPhoneHistory。
    case 0x5e:
      Api_BtPhone::printPhoneHistory(param_1);
      return;
    // 分派至 printPhoneBook。
    case 0x5f:
      Api_BtPhone::printPhoneBook(param_1);
      return;
    // 调用 getCurrentVolume 读取数据。
    case 0x60:
      uVar3 = Api_BtPhone::getCurrentVolume(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 setSystemVolume。
    case 0x61:
      Api_BtPhone::setSystemVolume(param_1,*(int *)param_4[1]);
      return;
    // 分派至 addCurrentVolume。
    case 0x62:
      uVar3 = Api_BtPhone::addCurrentVolume(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 minusCurrentVolume。
    case 99:
      uVar3 = Api_BtPhone::minusCurrentVolume(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 调用 getChannelVolume 读取数据。
    case 100:
      uVar3 = Api_BtPhone::getChannelVolume(param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 setChannelVolume。
    case 0x65:
      uVar3 = Api_BtPhone::setChannelVolume(param_1,*(char **)param_4[1],*(int *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 addTypeChannelVolume。
    case 0x66:
      uVar3 = Api_BtPhone::addTypeChannelVolume(param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 minusTypeChannelVolume。
    case 0x67:
      uVar3 = Api_BtPhone::minusTypeChannelVolume(param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 setOutputSourceChannel。
    case 0x68:
      uVar3 = Api_BtPhone::setOutputSourceChannel(param_1,*(undefined4 *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 bt936CallBackCallingProcess。
    case 0x69:
      Api_BtPhone::bt936CallBackCallingProcess(param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 bt936CallBackMusicProcess。
    case 0x6a:
      Api_BtPhone::bt936CallBackMusicProcess(param_1,*(int *)param_4[1]);
      return;
    // 从参数表取出多项参数传给 btServiceEventComing。
    case 0x6b:
      local_1c[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_1c[0]);
      Api_BtPhone::btServiceEventComing(param_1,(QByteArray *)local_1c,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)local_1c);
      return;
    // 分派至 sendBookHistoryData。
    case 0x6c:
      Api_BtPhone::sendBookHistoryData(param_1);
      return;
    // 分派至 timeUnitChange。
    case 0x6d:
      Api_BtPhone::timeUnitChange((int)param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    puVar7 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_scan) && (puVar5[1] == 0)) {
      *puVar7 = 0;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_connect) && (puVar5[1] == 0)) {
      *puVar7 = 1;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btDiscover) && (puVar5[1] == 0)) {
      *puVar7 = 2;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btConnecting) && (puVar5[1] == 0)) {
      *puVar7 = 3;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btPairedlist) && (puVar5[1] == 0)) {
      *puVar7 = 4;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btConnectStatus) && (puVar5[1] == 0)) {
      *puVar7 = 5;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btSignalLevel) && (puVar5[1] == 0)) {
      *puVar7 = 6;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btBatteryLevel) && (puVar5[1] == 0)) {
      *puVar7 = 7;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btAudioPlayStatus) && (puVar5[1] == 0)) {
      *puVar7 = 8;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btMusicInfo) && (puVar5[1] == 0)) {
      *puVar7 = 9;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btAudioPlayTimeData) && (puVar5[1] == 0)) {
      *puVar7 = 10;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_both_connect) && (puVar5[1] == 0)) {
      *puVar7 = 0xb;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_both_disconnect) && (puVar5[1] == 0)) {
      *puVar7 = 0xc;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_telphone_connect) && (puVar5[1] == 0)) {
      *puVar7 = 0xd;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_telphone_disconnect) && (puVar5[1] == 0))
    {
      *puVar7 = 0xe;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_append_book) && (puVar5[1] == 0)) {
      *puVar7 = 0xf;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_finish_book) && (puVar5[1] == 0)) {
      *puVar7 = 0x10;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_append_history) && (puVar5[1] == 0)) {
      *puVar7 = 0x11;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_finish_history) && (puVar5[1] == 0)) {
      *puVar7 = 0x12;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_callcomming) && (puVar5[1] == 0)) {
      *puVar7 = 0x13;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_outgoing) && (puVar5[1] == 0)) {
      *puVar7 = 0x14;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_disconnect) && (puVar5[1] == 0)) {
      *puVar7 = 0x15;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btphone_touch_BtPairingReq) && (puVar5[1] == 0)) {
      *puVar7 = 0x16;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_callprogress) && (puVar5[1] == 0)) {
      *puVar7 = 0x17;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_callprogressNum) && (puVar5[1] == 0)) {
      *puVar7 = 0x18;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_callidle) && (puVar5[1] == 0)) {
      *puVar7 = 0x19;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btAudioUiOn) && (puVar5[1] == 0)) {
      *puVar7 = 0x1a;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btAudioUiPlay) && (puVar5[1] == 0)) {
      *puVar7 = 0x1b;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btMusicStop) && (puVar5[1] == 0)) {
      *puVar7 = 0x1c;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btMusicPause) && (puVar5[1] == 0)) {
      *puVar7 = 0x1d;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btMusicPlay) && (puVar5[1] == 0)) {
      *puVar7 = 0x1e;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_btGetMusicInfo) && (puVar5[1] == 0)) {
      *puVar7 = 0x1f;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_playingTime) && (puVar5[1] == 0)) {
      *puVar7 = 0x20;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_a2dp_connected) && (puVar5[1] == 0)) {
      *puVar7 = 0x21;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_a2dp_disconnected) && (puVar5[1] == 0)) {
      *puVar7 = 0x22;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_hfp_connected) && (puVar5[1] == 0)) {
      *puVar7 = 0x23;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_hfp_disconnected) && (puVar5[1] == 0)) {
      *puVar7 = 0x24;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_headset_acceptcall) && (puVar5[1] == 0)) {
      *puVar7 = 0x25;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_headset_rejectcall) && (puVar5[1] == 0)) {
      *puVar7 = 0x26;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_headset_pause) && (puVar5[1] == 0)) {
      *puVar7 = 0x27;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_headset_play) && (puVar5[1] == 0)) {
      *puVar7 = 0x28;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_headset_prev) && (puVar5[1] == 0)) {
      *puVar7 = 0x29;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_headset_next) && (puVar5[1] == 0)) {
      *puVar7 = 0x2a;
    }
    if (((code *)*puVar5 == Api_BtPhone::m_signal_local_addr) && (puVar5[1] == 0)) {
      *puVar7 = 0x2b;
    }
    if ((code *)*puVar5 != Api_BtPhone::m_signal_local_bt_name) {
      return;
    }
    if (puVar5[1] == 0) {
      *puVar7 = 0x2c;
      return;
    }
    return;
  }
  puVar7 = (undefined4 *)*param_4;
  if (param_3 < 0x53) {
    switch(param_3) {
    // 查询 BtServiceEvent 的 Qt 类型编号。
    case 0x40:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtServiceEvent>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtServiceEvent 的 Qt 类型编号。
    case 0x41:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtServiceEvent>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtProfileType 的 Qt 类型编号。
    case 0x42:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtProfileType>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else if (*(int *)param_4[1] == 2) {
        uVar3 = QMetaTypeId<BtConnState>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtCallEvent 的 Qt 类型编号。
    case 0x43:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtCallEvent>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    default:
      goto switchD_00040afe_caseD_44;
    // 查询 BtServiceEvent 的 Qt 类型编号。
    case 0x4c:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtServiceEvent>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtCallEvent 的 Qt 类型编号。
    case 0x4d:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtCallEvent>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtAudioStatus 的 Qt 类型编号。
    case 0x4e:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtAudioStatus>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtDownloadStatus 的 Qt 类型编号。
    case 0x4f:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtDownloadStatus>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtDownloadStatus 的 Qt 类型编号。
    case 0x50:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtDownloadStatus>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
      break;
    // 查询 BtAudioStatus 的 Qt 类型编号。
    case 0x52:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtAudioStatus>::qt_metatype_id();
        *puVar7 = uVar3;
      }
      else {
        *puVar7 = 0xffffffff;
      }
    }
  }
  else {
    if (param_3 == 0x6b) {
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtServiceEvent>::qt_metatype_id();
        *puVar7 = uVar3;
        return;
      }
      *puVar7 = 0xffffffff;
      return;
    }
switchD_00040afe_caseD_44:
    *puVar7 = 0xffffffff;
  }
  return;
switchD_00040268_caseD_32:
  uVar3 = Api_BtPhone::api_btphone_RemoveBond(param_1);
  if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)*param_4 = uVar3;
  return;
}
