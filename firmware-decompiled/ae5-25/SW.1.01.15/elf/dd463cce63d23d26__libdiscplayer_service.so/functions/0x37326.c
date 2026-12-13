// 功能：功能未能确认；可见函数指针操作。
// 名称：DVD_Get_VideoStreamAttribute
// 地址：0x37326
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_VideoStreamAttribute(spdiscplayer::DVDIF_Video_Stream_Attribute_*)
    */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_VideoStreamAttribute
          (DiscPlayer *this,DVDIF_Video_Stream_Attribute_ *param_1)

{
  (*(code *)&LAB_00028a9c)(param_1);
  return;
}
