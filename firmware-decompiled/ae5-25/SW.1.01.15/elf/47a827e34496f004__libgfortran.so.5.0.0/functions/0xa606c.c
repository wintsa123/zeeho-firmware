// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a5d08，使用字符串 "DWARF underflow"，读写参数对象字段，返回处理结果。
// 名称：FUN_000a606c
// 地址：0xa606c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a606c(int param_1)

{
  FUN_000a5d08(param_1,"DWARF underflow");
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return 0;
}
