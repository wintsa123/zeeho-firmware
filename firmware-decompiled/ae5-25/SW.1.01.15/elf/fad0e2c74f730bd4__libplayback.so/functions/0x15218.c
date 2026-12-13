// 功能：功能未能确认；通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：mediaAvailableChanged
// 地址：0x15218
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::mediaAvailableChanged(playback::SPPlayer::stream_type_e, int) */

void playback::ClientPlayer::mediaAvailableChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x30) != mediaAvailableChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x0001523a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x30))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
