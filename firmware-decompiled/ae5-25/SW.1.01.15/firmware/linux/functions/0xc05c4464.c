// 功能：遍历接口，对挂起期间被标记的接口清除标记并调用 device_attach 重新绑定驱动，失败打印 rebind failed。
// 名称：rebind_marked_interfaces
// 地址：0xc05c4464
// 组件：Linux
// 反编译器：Ghidra 12.2

void rebind_marked_interfaces(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x1c4);
  if ((iVar6 != 0) && (uVar1 = (uint)*(byte *)(iVar6 + 4), uVar1 != 0)) {
    piVar5 = (int *)(iVar6 + 0x4c);
    iVar4 = 0;
    do {
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x18) << 0x1a)) break;
        iVar2 = *(int *)(iVar3 + 100);
        if (iVar2 != 0) {
          usb_driver_release_interface(iVar2 + -0x30,iVar3,uVar1,iVar2,param_4);
          *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) | 0x20;
        }
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x74) << 0x1d)) {
          *(byte *)(iVar3 + 0x18) =
               *(byte *)(iVar3 + 0x18) & 0xdf | (byte)(((*(byte *)(iVar3 + 0x74) & 7) >> 2) << 5);
          iVar2 = device_attach(iVar3 + 0x20);
          if (iVar2 < 0) {
            dev_warn(iVar3 + 0x20,"rebind failed: %d\n");
          }
        }
        uVar1 = (uint)*(byte *)(iVar6 + 4);
        iVar4 = iVar4 + 1;
        if ((int)uVar1 <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar1);
  }
  return;
}
