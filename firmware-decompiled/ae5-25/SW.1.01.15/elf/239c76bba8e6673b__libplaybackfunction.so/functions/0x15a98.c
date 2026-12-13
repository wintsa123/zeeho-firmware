// 功能：PePlayer：判断是否为 Seekable。
// 名称：isSeekable
// 地址：0x15a98
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::isSeekable() */

PePlayer __thiscall playback::PePlayer::isSeekable(PePlayer *this)

{
  int iVar1;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","isSeekable",0x1d9,"+++\n");
  iVar1 = **(int **)(this + 0x14);
  if ((((iVar1 - 1U < 0xfffffffd || iVar1 == -2) &&
       (iVar1 = PE_FILE_GetTrickPlayFlag(iVar1,this + 0x52), iVar1 == 0)) &&
      (LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","isSeekable",0x1df,
                "getTrickPlayFlg is success\n"), *(int *)(this + 0xc) - 4U < 2)) &&
     (LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","isSeekable",0x1e2,
               "the curren state is right\n"), this[0x52] == (PePlayer)0x1)) {
    this[0x4f] = (PePlayer)0x1;
    return (PePlayer)0x1;
  }
  return this[0x4f];
}
