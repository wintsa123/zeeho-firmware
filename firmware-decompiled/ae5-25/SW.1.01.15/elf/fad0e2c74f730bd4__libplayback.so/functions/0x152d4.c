// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：stateChanged
// 地址：0x152d4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::stateChanged(playback::SPPlayer::state_e) */

void playback::ClientPlayer::stateChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 8) != stateChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x000152ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 8))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
