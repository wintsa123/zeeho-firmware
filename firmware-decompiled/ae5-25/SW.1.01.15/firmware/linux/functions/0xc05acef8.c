// 功能：功能未能确认；可见对 del_mtd_blktrans_dev、free_map 的调用。
// 名称：blockrom_remove_dev
// 地址：0xc05acef8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blockrom_remove_dev(undefined4 param_1)

{
  del_mtd_blktrans_dev();
  free_map(param_1);
  return;
}
