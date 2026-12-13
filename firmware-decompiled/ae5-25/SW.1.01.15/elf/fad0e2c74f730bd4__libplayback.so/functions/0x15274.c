// 功能：功能未能确认；通过 *piVar1 + 0x1c 处的函数指针间接调用。
// 名称：error
// 地址：0x15274
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::error(int) */

void __thiscall playback::ClientPlayer::error(ClientPlayer *this,int param_1)

{
  int *piVar1;

  do {
    if ((param_1 == 1) && (this[0x14] == (ClientPlayer)0x0)) {
      return;
    }
    piVar1 = *(int **)(this + 0xc);
    this = (ClientPlayer *)(piVar1 + -1);
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while (*(code **)(*piVar1 + 0x1c) == error + 1);
                    /* WARNING: Could not recover jumptable at 0x00015292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  return;
}
