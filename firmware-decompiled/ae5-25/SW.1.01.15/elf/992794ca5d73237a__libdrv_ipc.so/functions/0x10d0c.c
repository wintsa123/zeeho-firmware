// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64，使用字符串 "/dev/sp_ipc"，并访问全局量 DAT_000220a0，根据条件分支处理。
// 名称：FUN_00010d0c
// 地址：0x10d0c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

int FUN_00010d0c(void)

{
  if (DAT_000220a0 < 0) {
    DAT_000220a0 = open64("/dev/sp_ipc",2);
  }
  return DAT_000220a0;
}
