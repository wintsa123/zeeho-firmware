// 功能：功能未能确认；可见对 LogPrint 的调用。
// 名称：pause
// 地址：0x15130
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::pause() */

undefined4 __thiscall playback::SwapPlayer::pause(SwapPlayer *this)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","pause",0xfc,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x00015138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))();
  return uVar1;
}
