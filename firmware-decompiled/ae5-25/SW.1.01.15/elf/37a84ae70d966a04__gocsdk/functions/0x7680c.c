// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000767b0，读写参数对象字段，返回处理结果。
// 名称：FUN_0007680c
// 地址：0x7680c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007680c(int param_1)

{
  FUN_000767b0();
  *(undefined1 *)(param_1 + 0x20) = 0;
  return param_1 + 4;
}
