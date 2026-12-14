// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db6440，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1e512
// 地址：0x2d1e512
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e512(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02db6440(param_1 + 0x14);
  return 0;
}
