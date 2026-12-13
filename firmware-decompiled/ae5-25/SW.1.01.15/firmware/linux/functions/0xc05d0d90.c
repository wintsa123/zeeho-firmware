// 功能：功能未能确认；USB 设备的获取路径（usb_get_function_instance），调用 try_get_usb_function_instance、__request_module。
// 名称：usb_get_function_instance
// 地址：0xc05d0d90
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_function_instance(undefined4 param_1)

{
  int iVar1;

  iVar1 = try_get_usb_function_instance();
  if ((iVar1 == -2) && (iVar1 = __request_module(1,"usbfunc:%s",param_1), -1 < iVar1)) {
    iVar1 = try_get_usb_function_instance(param_1);
    return iVar1;
  }
  return iVar1;
}
