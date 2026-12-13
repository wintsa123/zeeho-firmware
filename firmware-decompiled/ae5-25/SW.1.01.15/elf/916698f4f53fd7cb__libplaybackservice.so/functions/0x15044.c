// 功能：SwapPlayer：判断是否为 Seekable。
// 名称：isSeekable
// 地址：0x15044
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::isSeekable() */

undefined4 __thiscall playback::SwapPlayer::isSeekable(SwapPlayer *this)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","isSeekable",0xd8,
             "have not create player\n");
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00015058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2);
  return uVar1;
}
