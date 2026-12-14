// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffff7f。
// 名称：FUN_ram_02e2c74c
// 地址：0x2e2c74c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c74c(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c00788c = _DAT_ram_9c00788c & 0xffffff7f;
  }
  else {
    _DAT_ram_9c00788c = _DAT_ram_9c00788c | 0x80;
  }
  return;
}
