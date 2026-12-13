// 功能：功能未能确认；可见对 LogPrint 的调用。
// 名称：state
// 地址：0x151c8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::state() */

undefined4 __thiscall playback::SwapPlayer::state(SwapPlayer *this)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","state",0x113,
             "have not create player\n");
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000151dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
  return uVar1;
}
