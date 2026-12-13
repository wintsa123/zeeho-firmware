// 功能：功能未能确认；USB 设备的注销路径（usb_gadget_unregister_driver），调用 mutex_lock、usb_gadget_remove_driver、check_pending_gadget_drivers。
// 名称：usb_gadget_unregister_driver
// 地址：0xc05d303c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_gadget_unregister_driver(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0xffffffea;
  }
  mutex_lock(&DAT_c0829af0);
  puVar2 = DAT_c0829afc;
  if ((undefined4 **)DAT_c0829afc != &DAT_c0829afc) {
    do {
      piVar3 = puVar2 + -0x50;
      if (*piVar3 == param_1) {
        usb_gadget_remove_driver(piVar3);
        check_pending_gadget_drivers(piVar3);
        mutex_unlock(&DAT_c0829af0);
        return 0;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0829afc);
  }
  piVar3 = *(int **)(param_1 + 0x6c);
  iVar1 = *(int *)(param_1 + 0x68);
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  *(undefined4 *)(param_1 + 0x68) = 0x100;
  *(undefined4 *)(param_1 + 0x6c) = 0x200;
  mutex_unlock(&DAT_c0829af0);
  return 0;
}
