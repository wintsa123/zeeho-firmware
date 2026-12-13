// 功能：功能未能确认；可见函数指针操作。
// 名称：durationChanged
// 地址：0x15154
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::durationChanged(long long) */

void playback::ClientPlayer::durationChanged(longlong param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)((int)param_1 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  do {
    if (*(code **)*puVar1 != durationChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x00015176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)();
      return;
    }
    puVar1 = (undefined4 *)puVar1[2];
  } while (puVar1 != (undefined4 *)0x0);
  return;
}
