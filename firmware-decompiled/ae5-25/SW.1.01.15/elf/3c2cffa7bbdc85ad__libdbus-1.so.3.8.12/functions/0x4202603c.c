// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201916c，读写参数对象字段，返回处理结果。
// 名称：FUN_4202603c
// 地址：0x4202603c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202603c(int param_1)

{
  FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
  return *(undefined4 *)(param_1 + 0x10);
}
