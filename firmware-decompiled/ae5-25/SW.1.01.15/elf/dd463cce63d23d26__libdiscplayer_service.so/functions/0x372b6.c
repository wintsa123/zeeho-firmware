// 功能：实现 DI_SetCurSupportDiscType：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DI_SetCurSupportDiscType，操作全局量 LAB_000290c0，返回处理结果。
// 名称：DI_SetCurSupportDiscType
// 地址：0x372b6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_SetCurSupportDiscType(unsigned int) */

void __thiscall spdiscplayer::DiscPlayer::DI_SetCurSupportDiscType(DiscPlayer *this,uint param_1)

{
  (*(code *)&LAB_000290c0)(param_1);
  return;
}
