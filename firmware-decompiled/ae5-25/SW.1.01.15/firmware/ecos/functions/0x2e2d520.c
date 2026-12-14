// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffff7。
// 名称：FUN_ram_02e2d520
// 地址：0x2e2d520
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d520(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c007968 = _DAT_ram_9c007968 | 8;
  }
  else {
    _DAT_ram_9c007968 = _DAT_ram_9c007968 & 0xfffffff7;
  }
  return;
}
