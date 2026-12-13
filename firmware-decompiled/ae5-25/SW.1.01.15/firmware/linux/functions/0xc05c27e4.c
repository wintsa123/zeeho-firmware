// 功能：功能未能确认；USB 设备的释放路径（usb_release_interface），调用 usb_release_interface_cache、usb_put_dev。
// 名称：usb_release_interface
// 地址：0xc05c27e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05c282c) */

void usb_release_interface(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1[-8] + -4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    usb_release_interface_cache(piVar3);
  }
  usb_put_dev(*param_1 + -0x70);
  kfree(param_1 + -8);
  return;
}
