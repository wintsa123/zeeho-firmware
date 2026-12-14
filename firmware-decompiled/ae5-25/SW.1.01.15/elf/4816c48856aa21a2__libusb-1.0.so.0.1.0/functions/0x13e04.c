// 功能：实现 libusb_alloc_streams：初始化、分配或创建对象并建立所需关联；调用 block、FUN_00013230、FUN_00017fac，使用字符串 "libusb_alloc_streams"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_alloc_streams
// 地址：0x13e04
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013e5c) */

undefined4
libusb_alloc_streams(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_00013230(0,4,"libusb_alloc_streams","streams %u eps %d",param_2,param_4,param_1,param_2);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_00017fac(param_1,0x8008551c,param_2,param_3,param_4);
  return uVar1;
}
