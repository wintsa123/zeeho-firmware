// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffcf、0x445、0x222。
// 名称：FUN_ram_02e55902
// 地址：0x2e55902
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e55902(uint param_1)

{
  uint uVar1;

  _DAT_ram_9c000238 = _DAT_ram_9c000238 & 0xffffffcf;
  if (10 < param_1) {
    return;
  }
  uVar1 = 1 << (param_1 & 0x1f);
  if ((uVar1 & 0x445) == 0) {
    if ((uVar1 & 0x222) == 0) {
      return;
    }
    _DAT_ram_9c000238 = _DAT_ram_9c000238 | 0x10;
  }
  return;
}
