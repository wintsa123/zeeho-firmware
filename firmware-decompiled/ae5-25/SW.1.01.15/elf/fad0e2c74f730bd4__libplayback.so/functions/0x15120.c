// 功能：功能未能确认；通过 *piVar1 + 0x38 处的函数指针间接调用。
// 名称：resumeDataChanged
// 地址：0x15120
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::resumeDataChanged(void*, int) */

void playback::ClientPlayer::resumeDataChanged(void *param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)((int)param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x38) != resumeDataChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x00015142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x38))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
