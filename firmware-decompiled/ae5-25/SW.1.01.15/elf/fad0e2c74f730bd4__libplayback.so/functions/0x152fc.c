// 功能：功能未能确认；通过 *piVar1 + 0xc 处的函数指针间接调用。
// 名称：volumeChanged
// 地址：0x152fc
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::volumeChanged(int) */

void playback::ClientPlayer::volumeChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0xc) != volumeChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x00015316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
