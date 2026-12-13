// 功能：清理产测等待计数和当前命令标识，取消编号 23 的定时器。
// 名称：FUN_08036d30
// 地址：0x8036d30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036d30(void)

{
  DAT_200078ee = 0;
  _DAT_200078f0 = 0xffff;
  FUN_080188f4(0x17);
  return;
}
