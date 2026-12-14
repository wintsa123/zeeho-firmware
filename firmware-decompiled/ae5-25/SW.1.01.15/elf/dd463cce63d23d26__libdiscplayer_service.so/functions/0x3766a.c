// 功能：实现 DVDVR_Get_TitleTXTInfo：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_TitleTXTInfo，操作全局量 LAB_000298b0，返回处理结果。
// 名称：DVDVR_Get_TitleTXTInfo
// 地址：0x3766a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_TitleTXTInfo(unsigned char, unsigned char*, unsigned char,
   unsigned char) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_TitleTXTInfo
          (DiscPlayer *this,uchar param_1,uchar *param_2,uchar param_3,uchar param_4)

{
  (*(code *)&LAB_000298b0)(param_1,param_2,param_3,param_4);
  return;
}
