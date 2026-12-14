// 功能：实现 DVD_GetTVFormat：转换、编码或序列化数据；调用 spdiscplayer::DiscPlayer::DVD_GetTVFormat，操作全局量 LAB_000293e4，返回处理结果。
// 名称：DVD_GetTVFormat
// 地址：0x3746c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetTVFormat(int*) */

void __thiscall spdiscplayer::DiscPlayer::DVD_GetTVFormat(DiscPlayer *this,int *param_1)

{
  (*(code *)&LAB_000293e4)(param_1);
  return;
}
