// 功能：功能未能确认；可见对 printk 的调用。
// 名称：hid_parser_reserved
// 地址：0xc0606884
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hid_parser_reserved(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_c084b0a8 != 0) {
    printk(&DAT_c077e390,"drivers/hid/hid-core.c",*(undefined1 *)(param_2 + 6),_DAT_c084b0a8,param_4
          );
  }
  return 0;
}
