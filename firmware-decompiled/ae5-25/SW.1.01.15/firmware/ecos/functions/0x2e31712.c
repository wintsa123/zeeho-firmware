// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xf0000。
// 名称：FUN_ram_02e31712
// 地址：0x2e31712
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31712(uint param_1,uint param_2)

{
  if ((param_1 < 4) && (param_2 < 0x10)) {
    _DAT_ram_9c000090 = (param_2 | 0xf0000) << ((param_1 & 7) << 2);
  }
  return;
}
