// 功能：断开 USB 设备：标记设为 NOTATTACHED、禁用所有端点、删除设备节点、释放设备号与引用并通知父 hub。
// 名称：usb_disconnect
// 地址：0xc05bbe08
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_disconnect(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;

  puVar3 = (undefined4 *)*param_1;
  puVar5 = puVar3 + 0x1c;
  usb_set_device_state(puVar3,0);
  _dev_info(puVar5,"USB disconnect, device number %d\n",*puVar3);
  pm_runtime_barrier(puVar5);
  mutex_lock(puVar3 + 0x29);
  if (puVar3 == (undefined4 *)0x0) {
    iVar6 = 0;
    iVar1 = iRam0000026c;
  }
  else {
    iVar1 = puVar3[0x9b];
    iVar6 = 0;
    if (puVar3[0x71] != 0) {
      if (iVar1 == 0) goto LAB_c05bbe7a;
      iVar6 = *(int *)(*(int *)(puVar3[0x71] + 0x50) + 0x6c);
    }
  }
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      iVar4 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      if (**(int **)(*(int *)(iVar6 + 0x114) + iVar4) != 0) {
        usb_disconnect();
      }
    } while (iVar1 < (int)puVar3[0x9b]);
  }
LAB_c05bbe7a:
  usb_disable_device(puVar3,0);
  usb_hcd_synchronize_unlinks(puVar3);
  iVar4 = puVar3[0xc];
  uVar7 = 1;
  iVar6 = 0;
  iVar1 = 0;
  if (iVar4 != 0) {
    uVar7 = (uint)*(byte *)((int)puVar3 + 0x24e);
    iVar1 = 0;
    if (*(int *)(iVar4 + 0x1c4) != 0) {
      if (*(int *)(iVar4 + 0x26c) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*(int *)(*(int *)(iVar4 + 0x1c4) + 0x50) + 0x6c);
      }
    }
    iVar6 = *(int *)(*(int *)(iVar1 + 0x114) + (uVar7 + 0x3fffffff) * 4);
    sysfs_remove_link(puVar3 + 0x1e,"port");
    sysfs_remove_link(iVar6 + 0x10,"device");
    iVar4 = _test_and_set_bit(uVar7,iVar1 + 0x48);
    if (iVar4 == 0) {
      __pm_runtime_resume(iVar6 + 8,4);
    }
  }
  usb_remove_ep_devs(puVar3 + 0xe);
  mutex_unlock(puVar3 + 0x29);
  device_del(puVar5);
  release_devnum(puVar3);
  reset_usb_wake_up(puVar3);
  disableIRQinterrupts();
  *param_1 = 0;
  enableIRQinterrupts();
  if ((iVar6 != 0) && (iVar1 = _test_and_clear_bit(uVar7,iVar1 + 0x48), iVar1 != 0)) {
    __pm_runtime_idle(iVar6 + 8,5);
  }
  pcVar2 = *(code **)(*(int *)(puVar3[0xd] + 0x9c) + 0x70);
  if ((pcVar2 != (code *)0x0) && (puVar3[0xc] != 0)) {
    (*pcVar2)(puVar3[0xd],puVar3);
  }
  put_device(puVar5);
  return;
}
