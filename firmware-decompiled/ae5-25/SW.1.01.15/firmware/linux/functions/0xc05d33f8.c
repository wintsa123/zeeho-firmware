// 功能：注销 UDC：持全局锁查找对应 udc 节点并从链表摘除，若已绑定驱动则解绑，再发送 KOBJ_REMOVE uevent 并注销设备。
// 名称：usb_del_gadget_udc
// 地址：0xc05d33f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_del_gadget_udc(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  mutex_lock(&DAT_c0829af0);
  piVar2 = DAT_c0829afc;
  if ((int **)DAT_c0829afc != &DAT_c0829afc) {
    do {
      if (piVar2[-0x4f] == param_1) {
        piVar3 = (int *)piVar2[1];
        iVar1 = *piVar2;
        *(int **)(iVar1 + 4) = piVar3;
        *piVar3 = iVar1;
        *piVar2 = 0x100;
        piVar2[1] = 0x200;
        mutex_unlock(&DAT_c0829af0);
        if (piVar2[-0x50] != 0) {
          usb_gadget_remove_driver(piVar2 + -0x50);
        }
        kobject_uevent(piVar2 + -0x4c,1);
        device_unregister(piVar2 + -0x4e);
        return;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_c0829afc);
  }
  dev_err(*(undefined4 *)(param_1 + 0x38),"gadget not registered.\n");
  mutex_unlock(&DAT_c0829af0);
  return;
}
