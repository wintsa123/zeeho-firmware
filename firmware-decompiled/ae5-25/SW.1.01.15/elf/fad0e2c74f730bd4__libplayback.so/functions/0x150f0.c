// 功能：功能未能确认；通过 *piVar1 + 0x34 处的函数指针间接调用。
// 名称：subtitleChanged
// 地址：0x150f0
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::subtitleChanged(char*, char, int) */

void playback::ClientPlayer::subtitleChanged(char *param_1,char param_2,int param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x34) != subtitleChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x00015110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x34))(piVar1,(int)param_2);
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
