// 功能：功能未能确认；可见对 DVD_IF_Finalize、DI_IF_DisableServoFillBuffer 的调用。
// 名称：DVD_Finalize
// 地址：0x37930
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Finalize() */

undefined4 spdiscplayer::DiscPlayer::DVD_Finalize(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = DVD_IF_Finalize();
  iVar2 = DI_IF_DisableServoFillBuffer();
  if (iVar2 != 0) {
    FUN_00037918();
  }
  return uVar1;
}
