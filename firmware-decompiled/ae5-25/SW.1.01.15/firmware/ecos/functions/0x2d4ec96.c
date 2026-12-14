// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4ec5a、FUN_ram_02d4d23e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4ec96
// 地址：0x2d4ec96
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d4ec96(void)

{
  char local_11;

  FUN_ram_02d4ec5a(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02d4d23e(0);
  }
  return local_11 != '\0';
}
