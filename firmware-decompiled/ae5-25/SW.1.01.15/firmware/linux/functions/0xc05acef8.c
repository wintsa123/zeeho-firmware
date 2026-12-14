// 功能：卸载 blockrom 转换设备：调用 del_mtd_blktrans_dev 注销块设备并调用 free_map 释放映射资源。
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
