// 功能：功能未能确认；USB 设备的移除路径（usb_remove_hcd），调用 _dev_info、usb_get_dev、sysfs_remove_group。
// 名称：usb_remove_hcd
// 地址：0xc05c0528
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_remove_hcd(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  uint in_cpsr;
  uint uVar12;
  int iStack_14;

  iStack_14 = param_1[0xd];
  _dev_info(*param_1,"remove, state %x\n",param_1[0x4b]);
  usb_get_dev(iStack_14);
  sysfs_remove_group(iStack_14 + 0x78,&DAT_c082521c);
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] & 0xffffffdf;
  uVar12 = in_cpsr & 0xffffff00;
  bVar10 = (in_cpsr >> 0x1b & 1) != 0;
  cVar6 = (in_cpsr >> 0x1c & 1) != 0;
  cVar4 = (param_1[0x4b] & 2) != 0;
  iVar1 = param_1[0x4b] << 0x1f;
  cVar8 = iVar1 < 0;
  cVar9 = iVar1 == 0;
  if ((bool)cVar8) {
    param_1[0x4b] = 0x85;
  }
  disableIRQinterrupts();
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xfe;
  enableIRQinterrupts();
  cancel_work_sync(param_1 + 0x23);
  mutex_lock(&DAT_c082520c);
  usb_disconnect(&iStack_14);
  mutex_unlock(&DAT_c082520c);
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xfd;
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
  bVar11 = (uVar12 >> 0x1b & 1) != 0;
  cVar7 = (uVar12 >> 0x1c & 1) != 0;
  cVar5 = (uVar12 >> 0x1d & 1) != 0;
  del_timer(param_1 + 0x1c,extraout_r1,
            (uint)(byte)(cVar8 << 4 | cVar9 << 3 | cVar4 << 2 | cVar6 << 1 | bVar10) << 0x1b);
  (**(code **)(param_1[0x27] + 0x24))(param_1);
  param_1[0x4b] = 0;
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
  del_timer(param_1 + 0x1c,extraout_r1_00,
            (uint)(byte)(cVar5 << 2 | 8U | cVar7 << 1 | bVar11) << 0x1b);
  if (param_1 == (undefined4 *)param_1[0x46] || (undefined4 *)param_1[0x46] == (undefined4 *)0x0) {
    if (param_1[0x2c] != 0) {
      free_irq(param_1[0x2c],param_1);
    }
    if (0 < (int)param_1[0x51]) {
      free_irq(param_1[0x51],param_1);
      printk(&DAT_c0771f80);
    }
  }
  usb_deregister_bus(param_1);
  hcd_buffer_destroy(param_1);
  if (((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1c) < 0) && (param_1[0x28] != 0)) {
    pcVar2 = *(code **)(param_1[0x28] + 0x38);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    param_1[0x28] = 0;
  }
  mutex_lock(&DAT_c0825178);
  uVar3 = param_1[0xd];
  param_1[0xd] = 0;
  mutex_unlock(&DAT_c0825178);
  usb_put_dev(uVar3);
  param_1[0x2a] = 0;
  return;
}
