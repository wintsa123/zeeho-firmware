// 功能：实现 DVD_Set_VideoAspectRatio：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_VideoAspectRatio，操作全局量 LAB_00029818，返回处理结果。
// 名称：DVD_Set_VideoAspectRatio
// 地址：0x37404
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_VideoAspectRatio(unsigned short) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Set_VideoAspectRatio(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00029818)(param_1);
  return;
}
