// 功能：执行 SysRq 复位：置复位标志，sys_sync 同步文件系统后调用 kernel_restart 重启内核
// 名称：sysrq_do_reset
// 地址：0xc0559b08
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_do_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  *(undefined1 *)(param_1 + 0xa0) = 1;
  sys_sync();
  kernel_restart(0,extraout_r1,extraout_r2,param_4);
  return;
}
