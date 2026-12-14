// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6750e，返回处理结果。
// 名称：FUN_ram_02d67560
// 地址：0x2d67560
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d67560(void)

{
  int local_14;

  local_14 = 0;
  FUN_ram_02d6750e(&local_14);
  return local_14 != 0;
}
