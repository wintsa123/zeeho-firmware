// 功能：实现 DVD_Set_InitialLanguageCodeForAudio：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_InitialLanguageCodeForAudio，操作全局量 LAB_0002974c，返回处理结果。
// 名称：DVD_Set_InitialLanguageCodeForAudio
// 地址：0x37416
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_InitialLanguageCodeForAudio(unsigned short) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Set_InitialLanguageCodeForAudio(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_0002974c)(param_1);
  return;
}
