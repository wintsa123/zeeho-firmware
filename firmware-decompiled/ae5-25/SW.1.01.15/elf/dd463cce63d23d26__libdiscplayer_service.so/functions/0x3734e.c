// 功能：实现 DVD_Get_SubpictureStreamAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_SubpictureStreamAttribute，操作全局量 LAB_000298ec，返回处理结果。
// 名称：DVD_Get_SubpictureStreamAttribute
// 地址：0x3734e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_SubpictureStreamAttribute(unsigned int,
   spdiscplayer::DVDIF_SubPicture_Stream_Attribute_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_SubpictureStreamAttribute
          (DiscPlayer *this,uint param_1,DVDIF_SubPicture_Stream_Attribute_ *param_2)

{
  (*(code *)&LAB_000298ec)(param_1,param_2);
  return;
}
