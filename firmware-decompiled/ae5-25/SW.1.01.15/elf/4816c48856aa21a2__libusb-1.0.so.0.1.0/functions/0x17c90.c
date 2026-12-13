// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00017c90
// 地址：0x17c90
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00017c90(int param_1)

{
  int __fd;

  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_0001707c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),*(undefined4 *)(param_1 + 0x2c));
    __fd = *(int *)(param_1 + 0x2c);
  }
  else {
    __fd = *(int *)(param_1 + 0x2c);
  }
  close(__fd);
  return;
}
