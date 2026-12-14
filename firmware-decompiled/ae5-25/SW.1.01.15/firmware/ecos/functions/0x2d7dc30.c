// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d822，读写参数对象字段。
// 名称：FUN_ram_02d7dc30
// 地址：0x2d7dc30
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7dc30(undefined4 param_1,int param_2)

{
  FUN_ram_02d7d822();
  *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x2000000;
  return;
}
