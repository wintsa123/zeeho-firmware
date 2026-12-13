// 功能：Socket：停止 Select。
// 名称：stopSelect
// 地址：0x141528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::stopSelect() */

void __thiscall CarbitECSDK::Socket::stopSelect(Socket *this)

{
  int *piVar1;

  DataMemoryBarrier(0x1b);
  this[0x30] = (Socket)0x0;
  DataMemoryBarrier(0x1b);
  if (*(thread **)(this + 0x2c) != (thread *)0x0) {
    std::thread::join(*(thread **)(this + 0x2c));
    piVar1 = *(int **)(this + 0x2c);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar1);
    }
    *(undefined4 *)(this + 0x2c) = 0;
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}
