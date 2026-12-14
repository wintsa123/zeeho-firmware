// 功能：实现 DVDVR_IsDiscEjectActive：检查条件或比较数据并返回判断结果；调用 spdiscplayer::DiscPlayer::DVDVR_IsDiscEjectActive，操作全局量 LAB_000296f0，返回处理结果。
// 名称：DVDVR_IsDiscEjectActive
// 地址：0x376fa
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_IsDiscEjectActive(unsigned char*) */

void __thiscall spdiscplayer::DiscPlayer::DVDVR_IsDiscEjectActive(DiscPlayer *this,uchar *param_1)

{
  (*(code *)&LAB_000296f0)(param_1);
  return;
}
