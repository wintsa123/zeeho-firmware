// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x140 处的操作。
// 名称：usb_hub_release_all_ports
// 地址：0xc05bbd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hub_release_all_ports(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c4) == 0)) {
    iVar3 = *(int *)(param_1 + 0x26c);
    iVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x26c);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c);
  }
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(iVar4 + 0x114) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar1 + 0x140) == param_2) {
        *(undefined4 *)(iVar1 + 0x140) = 0;
        iVar3 = *(int *)(param_1 + 0x26c);
      }
    } while (iVar2 < iVar3);
  }
  return;
}
