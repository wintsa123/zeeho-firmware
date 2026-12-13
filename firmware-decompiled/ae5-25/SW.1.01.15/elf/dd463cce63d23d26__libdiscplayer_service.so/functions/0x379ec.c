// 功能：功能未能确认；可见对 CDDA_IF_Finalize、DI_IF_DisableServoFillBuffer 的调用。
// 名称：CDDA_Finalize
// 地址：0x379ec
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Finalize() */

undefined4 spdiscplayer::DiscPlayer::CDDA_Finalize(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = CDDA_IF_Finalize();
  iVar2 = DI_IF_DisableServoFillBuffer();
  if (iVar2 != 0) {
    FUN_00037918();
  }
  return uVar1;
}
