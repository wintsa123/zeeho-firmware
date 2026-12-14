// 功能：实现 CDDA_AddTrack2ChkBxList：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::CDDA_AddTrack2ChkBxList，操作全局量 LAB_00029074，返回处理结果。
// 名称：CDDA_AddTrack2ChkBxList
// 地址：0x37500
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_AddTrack2ChkBxList(unsigned short) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_AddTrack2ChkBxList(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00029074)(param_1);
  return;
}
