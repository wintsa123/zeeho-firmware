// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004126c，根据条件分支处理，返回处理结果。
// 名称：FUN_00037954
// 地址：0x37954
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 FUN_00037954(uint param_1)

{
  if (param_1 < 0x11) {
    return (&DAT_0004126c)[param_1 * 4];
  }
  return 0x10;
}
