// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_interface），调用 usb_disable_endpoint。
// 名称：usb_disable_interface
// 地址：0xc05c2a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_disable_interface(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 4);
  if (*(char *)(iVar3 + 4) != '\0') {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 0x38;
      iVar2 = iVar2 + 1;
      usb_disable_endpoint(param_1,*(undefined1 *)(iVar1 + *(int *)(iVar3 + 0x14) + 2),param_3);
    } while (iVar2 < (int)(uint)*(byte *)(iVar3 + 4));
  }
  return;
}
