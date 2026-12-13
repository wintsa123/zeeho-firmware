// 功能：根据缓存的复位原因筛选是否调用 0x8048ff0 保存状态。
// 名称：FUN_0804900c
// 地址：0x804900c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804900c(void)

{
  if (((_DAT_2000e804 & 0x10000000) == 0) && (_DAT_2000e804 != 0)) {
    FUN_08048ff0(&DAT_2000e804);
  }
  return;
}
