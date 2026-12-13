// 功能：移除 intf_ep_devs。
// 名称：remove_intf_ep_devs
// 地址：0xc05c2770
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_intf_ep_devs(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1e) < 0) {
    iVar4 = *(int *)(param_1 + 4);
    if (*(char *)(iVar4 + 4) != '\0') {
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        iVar1 = *(int *)(iVar4 + 0x14) + iVar2;
        iVar2 = iVar2 + 0x38;
        usb_remove_ep_devs(iVar1);
      } while (iVar3 < (int)(uint)*(byte *)(iVar4 + 4));
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfd;
  }
  return;
}
