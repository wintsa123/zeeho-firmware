// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e077ea，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e03e5e
// 地址：0x2e03e5e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e03e5e(int param_1)

{
  int local_14;

  local_14 = 0;
  FUN_ram_02e077ea(*(undefined4 *)(param_1 + 4),4,&local_14);
  return local_14 == 0x2e524d46;
}
