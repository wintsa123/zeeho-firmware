// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：zram_open
// 地址：0xc0593ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zram_open(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x10) == 1) {
    warn_slowpath_null("drivers/block/zram/zram_drv.c",0x491);
  }
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x48) + 0x210) + 0xd0) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
