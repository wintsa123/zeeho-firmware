// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c036、FUN_ram_02e2c0a2，根据条件分支处理。
// 名称：FUN_ram_02e2f0a0
// 地址：0x2e2f0a0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f0a0(int param_1)

{
  FUN_ram_02e2c036();
  if (param_1 == 0) {
    _DAT_ram_9c008024 = _DAT_ram_9c008024 & 0xfffff7ff;
  }
  else {
    _DAT_ram_9c008024 = _DAT_ram_9c008024 | 0x800;
  }
  FUN_ram_02e2c0a2();
  return;
}
