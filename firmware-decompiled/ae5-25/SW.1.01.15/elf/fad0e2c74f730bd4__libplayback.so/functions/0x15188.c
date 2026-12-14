// 功能：实现 positionChanged：处理相关业务逻辑；调用 playback::ClientPlayer::positionChanged，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：positionChanged
// 地址：0x15188
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::positionChanged(long long) */

void playback::ClientPlayer::positionChanged(longlong param_1)

{
  int *piVar1;

  piVar1 = *(int **)((int)param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 4) != positionChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x000151aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
