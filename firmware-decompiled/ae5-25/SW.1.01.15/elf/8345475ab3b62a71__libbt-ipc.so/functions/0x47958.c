// 功能：刷新 AVRCP 播放状态：根据过滤条件上报 AT_INDICATE_AVRC_PLAYBACK_STAT，安排重试/刷新消息并在未连接时启动连接器。
// 名称：avrcp_ct_refresh_playback_status
// 地址：0x47958
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_ct_refresh_playback_status(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_001265b0 << 0x1e < 0) {
    return;
  }
  if (DAT_00126598 == 3) {
    if (param_1 == 5) goto LAB_0004799e;
LAB_00047974:
    if (DAT_001265a8 == 2) {
      return;
    }
    DAT_001265a8 = 2;
    AT_INDICATE_AVRC_PLAYBACK_STAT();
    if (-1 < DAT_001265b0 << 0x1e) {
      return;
    }
    iVar1 = app_is_profile_enabled(0x20);
    if (iVar1 != 0) {
      MessageCancel(0x39);
      if ((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x380) == 0) {
        return;
      }
      iVar1 = MessageInQueue(0x3a);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = 0x3a;
      iVar1 = ((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7) * 1000 + 200;
      goto LAB_0002e5c0;
    }
  }
  else {
    app_start_connector(param_2,0x80,2000);
    if (param_1 != 5) goto LAB_00047974;
LAB_0004799e:
    if (DAT_001265a8 == 1) {
      return;
    }
    DAT_001265a8 = 1;
    AT_INDICATE_AVRC_PLAYBACK_STAT(1);
    if (-1 < DAT_001265b0 << 0x1e) {
      return;
    }
    iVar1 = app_is_profile_enabled(0x20);
    if (iVar1 != 0) {
      FUN_00047158(1);
      return;
    }
  }
  if (-1 < (int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19)) {
    return;
  }
  iVar1 = 500;
  uVar2 = 0x39;
LAB_0002e5c0:
  MessageSendLater(uVar2,0,iVar1);
  return;
}
