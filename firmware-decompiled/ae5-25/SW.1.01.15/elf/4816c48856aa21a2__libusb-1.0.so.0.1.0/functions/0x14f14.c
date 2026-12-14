// 功能：实现 libusb_get_device_descriptor：查询、读取或获取所需数据；调用 FUN_00013230，使用字符串 "libusb_get_device_descriptor"，读写参数对象字段，返回处理结果。
// 名称：libusb_get_device_descriptor
// 地址：0x14f14
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_get_device_descriptor(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_00013230(0,4,"libusb_get_device_descriptor","");
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  *param_2 = *(undefined4 *)(param_1 + 0x3c);
  param_2[1] = uVar3;
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x4c);
  return 0;
}
