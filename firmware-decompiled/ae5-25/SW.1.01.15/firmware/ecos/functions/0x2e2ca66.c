// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1fff。
// 名称：FUN_ram_02e2ca66
// 地址：0x2e2ca66
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2ca66(ushort *param_1,ushort *param_2)

{
  *param_1 = (ushort)_DAT_ram_9c0078b0 & 0x1fff;
  *param_2 = (ushort)_DAT_ram_9c0078b4 & 0x1fff;
  return;
}
