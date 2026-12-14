// 功能：实现 DVD_Get_SubpictureOnOffFlag：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_SubpictureOnOffFlag，操作全局量 LAB_00028e88，返回处理结果。
// 名称：DVD_Get_SubpictureOnOffFlag
// 地址：0x37356
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_SubpictureOnOffFlag(unsigned short*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_SubpictureOnOffFlag(DiscPlayer *this,ushort *param_1)

{
  (*(code *)&LAB_00028e88)(param_1);
  return;
}
