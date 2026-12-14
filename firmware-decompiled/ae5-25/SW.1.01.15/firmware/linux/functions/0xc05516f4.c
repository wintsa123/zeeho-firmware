// 功能：调整 tty 窗口大小：持 winsize_mutex 比较新窗口尺寸，变化时向前台进程组发送 SIGWINCH，并更新 tty 与对端/ldisc 的 winsize
// 名称：tty_do_resize
// 地址：0xc05516f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_do_resize(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  char in_CY;
  char in_OV;
  byte in_Q;

  mutex_lock(param_1 + 100);
  cVar6 = '\0';
  cVar5 = '\0';
  iVar2 = memcmp(param_2,(undefined4 *)(param_1 + 0x11c),8);
  if (iVar2 != 0) {
    disableIRQinterrupts();
    piVar4 = *(int **)(param_1 + 0x10c);
    if (piVar4 != (int *)0x0) {
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    if (piVar4 != (int *)0x0) {
      kill_pgrp(piVar4,0x1c,1,
                (uint)(byte)(cVar5 << 4 | cVar6 << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                param_4);
    }
    put_pid(piVar4);
    uVar3 = param_2[1];
    *(undefined4 *)(param_1 + 0x11c) = *param_2;
    *(undefined4 *)(param_1 + 0x120) = uVar3;
  }
  mutex_unlock(param_1 + 100);
  return 0;
}
