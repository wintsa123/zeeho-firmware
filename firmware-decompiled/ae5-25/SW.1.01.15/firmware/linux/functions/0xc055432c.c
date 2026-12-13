// 功能：功能未能确认；可见对 tty_get_pgrp、kill_pgrp 的调用。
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
