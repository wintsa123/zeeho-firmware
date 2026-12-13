// 功能：功能未能确认；USB 设备的获取路径（usb_get_urb），调用 warn_slowpath_null。
// 名称：usb_get_urb
// 地址：0xc05c1764
// 组件：Linux
// 反编译器：Ghidra 12.2

int * usb_get_urb(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c0834804 == '\0')) {
      DAT_c0834804 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  return param_1;
}
