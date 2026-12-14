// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea68c0，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02de4eb0
// 地址：0x2de4eb0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02de4eb0(char param_1)

{
  if ((byte)(param_1 - 1) < 3) {
    return (&DAT_ram_02ea68c0)[(byte)(param_1 - 1)];
  }
  return 0;
}
