// 功能：向 tty 前台进程组发送信号：tty_get_pgrp 取 pid，kill_pgrp 发送指定信号，最后 put_pid
// 名称：__isig
// 地址：0xc055432c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __isig(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = tty_get_pgrp(param_2);
  if (iVar1 == 0) {
    return;
  }
  kill_pgrp(iVar1,param_1,1);
  put_pid(iVar1);
  return;
}
