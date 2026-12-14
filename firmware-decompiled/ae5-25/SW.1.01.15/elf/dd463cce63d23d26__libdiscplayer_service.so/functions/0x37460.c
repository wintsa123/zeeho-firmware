// 功能：实现 DVD_SetShuffleOnOff：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_SetShuffleOnOff，操作全局量 LAB_000294e8，返回处理结果。
// 名称：DVD_SetShuffleOnOff
// 地址：0x37460
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_SetShuffleOnOff(unsigned char) */

void __thiscall spdiscplayer::DiscPlayer::DVD_SetShuffleOnOff(DiscPlayer *this,uchar param_1)

{
  (*(code *)&LAB_000294e8)(param_1);
  return;
}
