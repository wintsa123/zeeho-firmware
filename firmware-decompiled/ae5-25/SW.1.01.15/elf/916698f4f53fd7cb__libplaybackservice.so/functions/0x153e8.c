// 功能：SwapPlayer：设置 Stream。
// 名称：setStream
// 地址：0x153e8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::setStream(playback::SPPlayer::stream_type_e, int) */

undefined4 playback::SwapPlayer::setStream(int param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","setStream",0x163,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x000153f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x34))();
  return uVar1;
}
