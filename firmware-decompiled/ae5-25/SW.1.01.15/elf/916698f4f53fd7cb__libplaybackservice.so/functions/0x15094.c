// 功能：SwapPlayer：判断是否为 Live。
// 名称：isLive
// 地址：0x15094
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::isLive() */

undefined4 __thiscall playback::SwapPlayer::isLive(SwapPlayer *this)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","isLive",0xe5,
             "have not create player\n");
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000150a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
  return uVar1;
}
