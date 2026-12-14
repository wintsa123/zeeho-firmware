// 功能：实现 DI_GetDiscType：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DI_GetDiscType，读写参数对象字段，返回处理结果。
// 名称：DI_GetDiscType
// 地址：0x37250
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_GetDiscType(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::DI_GetDiscType(DiscPlayer *this,uint *param_1)

{
  *param_1 = *(uint *)(this + 0x4d4);
  return 0;
}
