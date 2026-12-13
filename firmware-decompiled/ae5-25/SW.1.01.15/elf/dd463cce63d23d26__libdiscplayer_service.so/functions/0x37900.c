// 功能：功能未能确认；可见对 DVD_IF_Initialize 的调用。
// 名称：DVD_Initialize
// 地址：0x37900
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Initialize(spdiscplayer::DVD_PLAYER_SETTINGS_*,
   spdiscplayer::DVDIF_Customize_InitInfo_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Initialize
          (DiscPlayer *this,DVD_PLAYER_SETTINGS_ *param_1,DVDIF_Customize_InitInfo_ *param_2)

{
  undefined *puVar1;

  puVar1 = (undefined *)0x0;
  if (this[0x4de] != (DiscPlayer)0x0) {
    puVar1 = &UNK_00038591;
  }
  DVD_IF_Initialize(param_1,param_2,puVar1);
  return;
}
