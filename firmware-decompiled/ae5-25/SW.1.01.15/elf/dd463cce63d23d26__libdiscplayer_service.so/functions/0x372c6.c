// 功能：实现 DI_GetDiscState：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DI_GetDiscState，操作全局量 LAB_0002956c，返回处理结果。
// 名称：DI_GetDiscState
// 地址：0x372c6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_GetDiscState(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DI_GetDiscState(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_0002956c)(param_1);
  return;
}
