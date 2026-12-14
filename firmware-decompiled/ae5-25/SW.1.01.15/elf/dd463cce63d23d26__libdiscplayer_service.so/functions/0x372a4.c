// 功能：实现 DI_Servo_GetVersion：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DI_Servo_GetVersion、DI_IF_Servo_GetVersion，返回处理结果。
// 名称：DI_Servo_GetVersion
// 地址：0x372a4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Servo_GetVersion(char*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::DI_Servo_GetVersion(DiscPlayer *this,char *param_1)

{
  DI_IF_Servo_GetVersion(param_1);
  return 0;
}
