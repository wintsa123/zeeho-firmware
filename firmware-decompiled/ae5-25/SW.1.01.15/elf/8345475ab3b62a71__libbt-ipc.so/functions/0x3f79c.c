// 功能：AVRCP 播放进度指示：输出 0x36 号 AT 文本（当前/总时长的秒值），并在播放状态变化时通过 mBTAudioCbk 上报播放状态(事件 1)或进度(事件 4)。
// 名称：AT_INDICATE_AVRC_TRACK_STATE
// 地址：0x3f79c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_AVRC_TRACK_STATE(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_38 [2];
  undefined4 local_30 [2];
  uint local_28;
  uint local_24;

  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  AT_INDICATE(0x36,"%u,%d,%d\r\n",param_1,param_2 / 1000,param_3 / 1000);
  iVar1 = avrcp_ct_get_connected_device(local_38);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = DAT_000fc6e0;
  uVar4 = param_2;
  uVar5 = param_3;
  bw_debug("[AT]\t","AT_INDICATE_AVRC_TRACK_STATE  eStatus %d, %d  %d/%d %d",DAT_000d7638,
           DAT_000fc6dc,DAT_000fc6e0,param_2,param_3);
  if (mBTAudioCbk == (int *)0x0) {
    return;
  }
  local_30[0] = local_38[0];
  if ((DAT_000fc6e0 == param_3) && (iVar1 = app_is_profile_enabled(0x20), iVar1 == 0)) {
    if (DAT_000fc6dc < param_2) {
      if (DAT_000fc6d0 == 1) {
        DAT_000fc6dc = param_2;
        goto LAB_0003f83e;
      }
      DAT_000fc6d0 = 1;
      uVar2 = avrcp_ct_get_connected_device(local_38);
      bw_debug("[AT]\t",
               "AT_INDICATE_AVRC_TRACK_STATE EVENT_AUDIO_PLAY_STATUS_IND playstat %d avrcstat %d",1,
               uVar2,uVar3,uVar4,uVar5);
      if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_AVRC_TRACK_STATE",0,uVar3,uVar4,uVar5);
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND",
                 uVar4,uVar5);
        (*(code *)*mBTAudioCbk)(local_30,1,&DAT_000fc6d0);
      }
      goto LAB_0003f828;
    }
    if (DAT_000fc6dc != param_2) goto LAB_0003f828;
    if (DAT_000fc6d0 != 0) {
      DAT_000fc6d0 = iVar1;
      uVar2 = avrcp_ct_get_connected_device(local_38);
      bw_debug("[AT]\t",
               "AT_INDICATE_AVRC_TRACK_STATE EVENT_AUDIO_PLAY_STATUS_IND playstat %d avrcstat %d",0,
               uVar2,uVar3,uVar4,uVar5);
      if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_AVRC_TRACK_STATE",0,uVar3,uVar4,uVar5);
      }
      else {
        bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND",
                 uVar4,uVar5);
        (*(code *)*mBTAudioCbk)(local_30,1,&DAT_000fc6d0);
      }
      goto LAB_0003f828;
    }
  }
  else {
LAB_0003f828:
    DAT_000fc6dc = param_2;
    if (DAT_000fc6d0 == 1) goto LAB_0003f83e;
  }
  if (DAT_000d7638 != 1) {
    DAT_000fc6e0 = param_3;
    return;
  }
LAB_0003f83e:
  DAT_000fc6e0 = param_3;
  local_28 = param_2;
  local_24 = param_3;
  (*(code *)*mBTAudioCbk)(local_30,4,&local_28);
  return;
}
