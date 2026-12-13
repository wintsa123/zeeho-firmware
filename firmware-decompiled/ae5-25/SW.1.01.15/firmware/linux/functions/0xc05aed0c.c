// 功能：功能未能确认；可见对 mtd_device_unregister、nand_cleanup 的调用。
// 名称：nand_release
// 地址：0xc05aed0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_release(undefined4 param_1)

{
  mtd_device_unregister();
  nand_cleanup(param_1);
  return;
}
