// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x651、0xff0、0x670，返回处理结果。
// 名称：FUN_ram_02e552d2
// 地址：0x2e552d2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ram_02e552d2(void)

{
  if (_DAT_ram_9c000000 == 0x651) {
    return true;
  }
  return (_DAT_ram_9c000000 & 0xff0) == 0x670;
}
