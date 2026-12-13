// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：speedChanged
// 地址：0x151f0
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::speedChanged(double) */

undefined4 playback::ClientPlayer::speedChanged(double param_1)

{
  int in_r0;
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(in_r0 + 0xc);
  if (piVar1 == (int *)0x0) {
    return SUB84(param_1,0);
  }
  do {
    if (*(code **)(*piVar1 + 0x20) != speedChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x0001520a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      return uVar2;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return SUB84(param_1,0);
}
