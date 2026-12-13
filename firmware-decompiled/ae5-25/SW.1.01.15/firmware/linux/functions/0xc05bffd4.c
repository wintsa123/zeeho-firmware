// 功能：功能未能确认；USB 设备的获取路径（usb_get_hcd），调用 warn_slowpath_null。
// 名称：usb_get_hcd
// 地址：0xc05bffd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_hcd(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 != 0) {
    piVar3 = (int *)(param_1 + 0x4c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c0834800 == '\0')) {
      DAT_c0834800 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  return param_1;
}
