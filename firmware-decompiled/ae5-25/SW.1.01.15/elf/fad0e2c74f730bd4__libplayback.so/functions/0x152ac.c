// 功能：实现 bufferingProgessChanged：处理相关业务逻辑；调用 playback::ClientPlayer::bufferingProgessChanged，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bufferingProgessChanged
// 地址：0x152ac
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::bufferingProgessChanged(int) */

void playback::ClientPlayer::bufferingProgessChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 0x10) != bufferingProgessChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x000152c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x10))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
