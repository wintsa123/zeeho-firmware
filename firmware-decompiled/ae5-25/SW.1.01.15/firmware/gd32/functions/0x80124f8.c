// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：FUN_080124f8
// 地址：0x80124f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080124f8(uint param_1,uint param_2)

{
  _DAT_e000ed08 = param_2 & 0x1fffff80 | param_1;
  DataSynchronizationBarrier(0xf);
  return;
}
