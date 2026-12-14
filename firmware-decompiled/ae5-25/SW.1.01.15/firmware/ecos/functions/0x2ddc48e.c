// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c000000，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddc48e
// 地址：0x2ddc48e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc48e(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_ram_9c000000 + (param_2 + param_1 * 0x20) * 4);
}
