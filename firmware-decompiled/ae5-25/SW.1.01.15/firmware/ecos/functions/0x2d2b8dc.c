// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffff7。
// 名称：FUN_ram_02d2b8dc
// 地址：0x2d2b8dc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b8dc(uint param_1)

{
  if ((param_1 < 9) && ((1 << (param_1 & 0x1f) & 0x10dU) != 0)) {
    _DAT_ram_9c010f68 = _DAT_ram_9c010f68 | 8;
  }
  else {
    _DAT_ram_9c010f68 = _DAT_ram_9c010f68 & 0xfffffff7;
  }
  return;
}
