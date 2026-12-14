// 功能：实现 DVD_Set_PlayAudioMixingModeForKaraoke：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_PlayAudioMixingModeForKaraoke，操作全局量 LAB_00028c4c，返回处理结果。
// 名称：DVD_Set_PlayAudioMixingModeForKaraoke
// 地址：0x373f2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_PlayAudioMixingModeForKaraoke(unsigned short) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Set_PlayAudioMixingModeForKaraoke(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00028c4c)(param_1);
  return;
}
