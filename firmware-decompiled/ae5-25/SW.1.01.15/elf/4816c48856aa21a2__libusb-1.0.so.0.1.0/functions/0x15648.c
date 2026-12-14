// 功能：实现 libusb_get_usb_2_0_extension_descriptor：查询、读取或获取所需数据；调用 FUN_00013230、malloc、FUN_00014654、x，使用字符串 "libusb_get_usb_2_0_extension_descriptor"，并访问全局量 DAT_0001c4c0，根据条件分支处理。
// 名称：libusb_get_usb_2_0_extension_descriptor
// 地址：0x15648
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4
libusb_get_usb_2_0_extension_descriptor(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;

  if (param_2[2] == 2) {
    if (*param_2 < 7) {
      FUN_00013230(param_1,1,"libusb_get_usb_2_0_extension_descriptor",
                   "short dev-cap descriptor read %d/%d",*param_2,7);
      uVar2 = 0xffffffff;
    }
    else {
      pvVar1 = malloc(8);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0xfffffff5;
      }
      else {
        FUN_00014654(param_2,&DAT_0001c4c0,pvVar1,0);
        uVar2 = 0;
        *param_3 = pvVar1;
      }
    }
  }
  else {
    FUN_00013230(param_1,1,"libusb_get_usb_2_0_extension_descriptor",
                 "unexpected bDevCapabilityType %x (expected %x)",param_2[2],2);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
