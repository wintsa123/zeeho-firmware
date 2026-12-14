// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c，操作全局量 DAT_ram_9c150004，读写参数对象字段。
// 名称：FUN_ram_02e2f804
// 地址：0x2e2f804
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2f804(uint *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = (uint)DAT_ram_9c150004;
  FUN_ram_02e2c16c();
  return;
}
