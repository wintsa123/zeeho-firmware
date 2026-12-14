// 功能：实现 DVD_Finalize：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::DVD_Finalize、DVD_IF_Finalize、DI_IF_DisableServoFillBuffer、FUN_00037918，根据条件分支处理，返回处理结果。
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
