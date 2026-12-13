// 功能：功能未能确认；可见对 zram_remove 的调用。
// 名称：zram_remove_cb
// 地址：0xc0593040
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zram_remove_cb(undefined4 param_1,undefined4 param_2)

{
  zram_remove(param_2);
  return 0;
}
