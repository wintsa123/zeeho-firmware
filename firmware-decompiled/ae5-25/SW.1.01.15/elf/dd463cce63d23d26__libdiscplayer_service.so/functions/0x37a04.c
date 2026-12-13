// 功能：功能未能确认；可见对 VCD_IF_Initialize 的调用。
// 名称：VCD_Initialize
// 地址：0x37a04
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Initialize(spdiscplayer::_VCD_Customize_InitInfo*) */

void __thiscall
spdiscplayer::DiscPlayer::VCD_Initialize(DiscPlayer *this,_VCD_Customize_InitInfo *param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)0x0;
  if (this[0x4e0] != (DiscPlayer)0x0) {
    puVar1 = &UNK_00038699;
  }
  VCD_IF_Initialize(param_1,puVar1);
  return;
}
