// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e44356，返回处理结果。
// 名称：FUN_ram_02da30c2
// 地址：0x2da30c2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02da30c2(void)

{
  char local_11;

  local_11 = '\0';
  FUN_ram_02e44356(0,&local_11);
  return local_11 == '\0';
}
