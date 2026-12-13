// 功能：功能未能确认；可见对 simple_strtoul、printk 的调用。
// 名称：debugEnable_store
// 地址：0xc0594b54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
debugEnable_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = simple_strtoul(param_3,0,10);
  if (iVar1 < 0) {
    printk(&DAT_c076a654,"debugEnable_store");
  }
  else {
    *(int *)(_DAT_c0849870 + 0x60) = iVar1;
  }
  return param_4;
}
