// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffff0、0x651、0xffffff0f。
// 名称：FUN_ram_02d2b6d8
// 地址：0x2d2b6d8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b6d8(uint param_1)

{
  uint uVar1;

  if (param_1 < 4) {
    uVar1 = 1 << (param_1 & 0x1f);
    _DAT_ram_9c00a84c = _DAT_ram_9c00a84c & 0xfffffff0 | uVar1 & 0xf;
    if (_DAT_ram_9c000000 == 0x651) {
      _DAT_ram_9c00a808 = _DAT_ram_9c00a808 & 0xffffff0f | (~uVar1 & 0xf) << 4;
    }
  }
  return;
}
