// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_parent，包含循环遍历，返回处理结果。
// 名称：FUN_0001f9d4
// 地址：0x1f9d4
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001f9d4(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  while (param_2 = libusb_get_parent(param_2), param_2 != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
