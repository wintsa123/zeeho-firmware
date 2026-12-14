// 功能：实现 CDDA_GetTrkTextInfo：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_GetTrkTextInfo，操作全局量 LAB_00028e34，返回处理结果。
// 名称：CDDA_GetTrkTextInfo
// 地址：0x374e2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_GetTrkTextInfo(unsigned int, spdiscplayer::CD_TEXT_TYPE_e, char*,
   unsigned int, unsigned int*, unsigned char*) */

void spdiscplayer::DiscPlayer::CDDA_GetTrkTextInfo
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  (*(code *)&LAB_00028e34)(param_2,param_3,param_4,param_5);
  return;
}
