// 功能：功能未能确认；可见函数指针操作。
// 名称：DVD_GetCmdPermission
// 地址：0x372de
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetCmdPermission(unsigned int, unsigned char*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_GetCmdPermission(DiscPlayer *this,uint param_1,uchar *param_2)

{
  (*(code *)&LAB_00028a34)(param_1,param_2);
  return;
}
