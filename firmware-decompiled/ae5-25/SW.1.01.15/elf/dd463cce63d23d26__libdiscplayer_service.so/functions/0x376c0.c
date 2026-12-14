// 功能：实现 DVDVR_Set_VideoAspectRatio：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVDVR_Set_VideoAspectRatio，操作全局量 LAB_00028a50，返回处理结果。
// 名称：DVDVR_Set_VideoAspectRatio
// 地址：0x376c0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Set_VideoAspectRatio(unsigned short) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Set_VideoAspectRatio(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00028a50)(param_1);
  return;
}
