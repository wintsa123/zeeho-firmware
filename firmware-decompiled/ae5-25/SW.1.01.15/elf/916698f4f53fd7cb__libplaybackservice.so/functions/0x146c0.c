// 功能：功能未能确认；可见对 LogPrint、exit 的调用。
// 名称：aboutToFinish
// 地址：0x146c0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::aboutToFinish() */

void __thiscall playback::ServerPlayer::aboutToFinish(ServerPlayer *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 == (int *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ServerPlayer.cpp","aboutToFinish",0x8e,
             "NULL != pNotifier\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
                    /* WARNING: Could not recover jumptable at 0x000146cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,0xc,0);
  return;
}
