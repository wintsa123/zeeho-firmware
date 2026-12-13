// 功能：功能未能确认；可见对 printk 的调用。
// 名称：f_hidg_release
// 地址：0xc05da4f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 f_hidg_release(undefined4 param_1,int param_2)

{
  if (_DAT_c084a8f4 == 0) {
    printk(&DAT_c0777bf4);
    return 0xffffffff;
  }
  *(undefined4 *)(_DAT_c084a8f4 + 8) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  return 0;
}
