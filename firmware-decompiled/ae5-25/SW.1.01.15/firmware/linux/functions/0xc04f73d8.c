// 功能：功能未能确认；可见对 put_mtd_device 的调用。
// 名称：yaffs_put_mtd_device
// 地址：0xc04f73d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_put_mtd_device(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_mtd_device();
  return;
}
