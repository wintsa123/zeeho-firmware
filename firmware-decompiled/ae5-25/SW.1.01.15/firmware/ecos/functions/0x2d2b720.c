// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d2b720
// 地址：0x2d2b720
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d2b720(void)

{
  if ((_DAT_ram_9c00a808 & 1) != 0) {
    return 0;
  }
  if ((_DAT_ram_9c00a808 & 2) != 0) {
    return 1;
  }
  if ((_DAT_ram_9c00a808 & 4) != 0) {
    return 2;
  }
  if ((_DAT_ram_9c00a808 & 0xf) >> 3 == 0) {
    return 0xffffffff;
  }
  return 3;
}
