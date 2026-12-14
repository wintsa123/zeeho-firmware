// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00011db0_1、LAB_00011db4_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0001165c
// 地址：0x1165c
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001165c(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00011db0_1;
  }
  if (param_1 == 2) {
    return &LAB_00011db4_1;
  }
  if (param_1 == 0) {
    return &LAB_00011dac_1;
  }
  return (undefined1 *)0x0;
}
