// 功能：同步 pty 两端窗口大小：持 winsize_mutex 比较大小，变化时向两端前台进程组发送 SIGWINCH 并更新两端 winsize
// 名称：pty_resize
// 地址：0xc05592b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pty_resize(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 100;
  iVar4 = *(int *)(param_1 + 0x138);
  mutex_lock(iVar5);
  iVar1 = memcmp(param_2,(undefined4 *)(param_1 + 0x11c),8);
  if (iVar1 == 0) {
    mutex_unlock(iVar5);
    return 0;
  }
  iVar1 = tty_get_pgrp(param_1);
  iVar2 = tty_get_pgrp(iVar4);
  if (iVar1 != 0) {
    kill_pgrp(iVar1,0x1c,1);
  }
  if (iVar1 != iVar2 && iVar2 != 0) {
    kill_pgrp(iVar2,0x1c,1);
  }
  put_pid(iVar1);
  put_pid(iVar2);
  uVar3 = param_2[1];
  *(undefined4 *)(param_1 + 0x11c) = *param_2;
  *(undefined4 *)(param_1 + 0x120) = uVar3;
  uVar3 = param_2[1];
  *(undefined4 *)(iVar4 + 0x11c) = *param_2;
  *(undefined4 *)(iVar4 + 0x120) = uVar3;
  mutex_unlock(iVar5);
  return 0;
}
