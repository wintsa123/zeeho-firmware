// 功能：功能未能确认；可见对 vclkdev_alloc、__clkdev_add 的调用。
// 名称：clkdev_hw_create
// 地址：0xc054d108
// 组件：Linux
// 反编译器：Ghidra 12.2

int clkdev_hw_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = vclkdev_alloc(param_1,param_2,param_3);
  if (iVar1 != 0) {
    __clkdev_add();
  }
  return iVar1;
}
