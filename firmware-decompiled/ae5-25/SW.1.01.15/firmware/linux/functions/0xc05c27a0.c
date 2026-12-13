// 功能：创建 intf_ep_devs。
// 名称：create_intf_ep_devs
// 地址：0xc05c27a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 create_intf_ep_devs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *(byte *)(param_1 + 0x18) & 6;
  if ((*(byte *)(param_1 + 0x18) & 6) == 0) {
    iVar3 = *(int *)(param_1 + 4);
    uVar1 = (uint)*(byte *)(iVar3 + 4);
    if (uVar1 != 0) {
      iVar4 = *(int *)(param_1 + 0x20);
      do {
        usb_create_ep_devs((int *)(param_1 + 0x20),uVar2 * 0x38 + *(int *)(iVar3 + 0x14),
                           iVar4 + -0x70,uVar1,param_4);
        uVar1 = (uint)*(byte *)(iVar3 + 4);
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < (int)uVar1);
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
  }
  return 0;
}
