// 功能：SwapPlayer：读取 Stream。
// 名称：getStream
// 地址：0x15434
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::getStream(playback::SPPlayer::stream_type_e) */

undefined4 playback::SwapPlayer::getStream(int param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","getStream",0x16e,
             "have not create player\n");
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001543c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))();
  return uVar1;
}
