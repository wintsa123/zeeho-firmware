// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1d2ba，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d163e2
// 地址：0x2d163e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d163e2(int param_1)

{
  FUN_ram_02d1d2ba(param_1 + 4);
  return 0;
}
