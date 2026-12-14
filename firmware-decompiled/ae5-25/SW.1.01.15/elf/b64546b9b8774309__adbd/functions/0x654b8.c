// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ddd4，读写参数对象字段。
// 名称：FUN_000654b8
// 地址：0x654b8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000654b8(int param_1)

{
  FUN_0002ddd4(param_1 + 4);
  FUN_0002ddd4(param_1 + 0x18);
  FUN_0002ddd4(param_1 + 0x2c);
  return;
}
