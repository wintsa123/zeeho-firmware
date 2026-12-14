// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d260、0x2d37c、0x2d380。
// 名称：FUN_ram_02d95222
// 地址：0x2d95222
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d95222(int param_1)

{
  *(undefined4 *)(param_1 + 0x2d260) = 0;
  *(undefined4 *)(param_1 + 0x2d37c) = 0;
  *(undefined4 *)(param_1 + 0x2d380) = 0;
  *(undefined4 *)(param_1 + 0x2d264) = 0xfffff;
  _DAT_ram_9c00d50c = 1;
  _DAT_ram_9c00d548 = 3;
  if (*(char *)(param_1 + 0x2d2cf) == '\0') {
    _DAT_ram_9c00d034 = 1;
    _DAT_ram_9c00d1a4 = 0;
    _DAT_ram_9c00d550 = 0;
    _DAT_ram_9c00d558 = 0;
    _DAT_ram_9c00d55c = 0;
    _DAT_ram_9c00d564 = 0;
  }
  return;
}
