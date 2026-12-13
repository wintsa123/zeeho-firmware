// 功能：功能未能确认；可见对 ida_remove 的调用。
// 名称：free_anon_bdev
// 地址：0xc0493efc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_anon_bdev(uint param_1)

{
  param_1 = param_1 & 0xfffff;
  ida_remove(0xc0843420,param_1);
  if ((int)param_1 < (int)DAT_c0819814) {
    DAT_c0819814 = param_1;
  }
  return;
}
