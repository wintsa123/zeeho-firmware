// 功能：功能未能确认；可见对 CDDA_IF_Initialize 的调用。
// 名称：CDDA_Initialize
// 地址：0x379d4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Initialize(spdiscplayer::_CDDA_Customize_InitInfo_t*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_Initialize(DiscPlayer *this,_CDDA_Customize_InitInfo_t *param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)0x0;
  if (this[0x4df] != (DiscPlayer)0x0) {
    puVar1 = &UNK_00038615;
  }
  CDDA_IF_Initialize(param_1,puVar1);
  return;
}
