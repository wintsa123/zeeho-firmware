// 功能：实现 DVDVR_Get_TitleRecordDate：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_TitleRecordDate，操作全局量 LAB_00028fe0，返回处理结果。
// 名称：DVDVR_Get_TitleRecordDate
// 地址：0x37678
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_TitleRecordDate(unsigned char,
   spdiscplayer::DVDMINUSVR_DATE_t_*, unsigned char) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_TitleRecordDate
          (DiscPlayer *this,uchar param_1,DVDMINUSVR_DATE_t_ *param_2,uchar param_3)

{
  (*(code *)&LAB_00028fe0)(param_1,param_2,param_3);
  return;
}
