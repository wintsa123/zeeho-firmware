// 功能：功能未能确认；可见对 printk 的调用。
// 名称：f_hidg_open
// 地址：0xc05df5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 f_hidg_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = _DAT_c084a8f4;
  if ((_DAT_c084a8f4 == 0) || (param_3 = 0, **(int **)(_DAT_c084a8f4 + 0x50) == 0)) {
    printk(&DAT_c07791c4,"f_hidg_open",param_3,_DAT_c084a8f4,param_4);
    return 0xffffffed;
  }
  if (*(int *)(_DAT_c084a8f4 + 8) == 1) {
    printk(&DAT_c07791d4,"f_hidg_open",1,_DAT_c084a8f4,param_4);
    return 0xfffffff0;
  }
  *(undefined4 *)(_DAT_c084a8f4 + 8) = 1;
  *(int *)(param_2 + 0x78) = iVar1;
  return 0;
}
