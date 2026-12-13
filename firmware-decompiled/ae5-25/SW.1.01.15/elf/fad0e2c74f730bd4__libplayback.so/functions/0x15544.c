// 功能：功能未能确认；可见对 LogPrint 的调用。
// 名称：destroy
// 地址：0x15544
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::SPPlayer::destroy(playback::SPPlayer*) */

void playback::SPPlayer::destroy(SPPlayer *param_1)

{
  LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPPlayer.cpp","destroy",0x14,".\n");
  if (param_1 == (SPPlayer *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPPlayer.cpp","destroy",0x18,
             "spplayer is null\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00015580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  return;
}
