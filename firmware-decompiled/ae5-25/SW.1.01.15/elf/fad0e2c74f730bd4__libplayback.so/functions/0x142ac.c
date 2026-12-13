// 功能：功能未能确认；可见函数指针操作。
// 名称：aboutToFinish
// 地址：0x142ac
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::aboutToFinish() */

void __thiscall playback::ClientPlayer::aboutToFinish(ClientPlayer *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x2c))();
  return;
}
