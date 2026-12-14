// 功能：实现 ehci_run：解析输入并执行相应处理流程；调用 DataSynchronizationBarrier、down_write、msleep、up_write、ktime_get_with_offset，使用字符串 ", overcurrent ignored"，并访问全局量 LAB_00011020，根据条件分支处理。
// 名称：ehci_run
// 地址：0x10f88
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_run(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 uStack_14;

  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x10;
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(param_1[0x8c] + 0x14) = param_1[0x9e];
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(param_1[0x8c] + 0x18) = *(undefined4 *)(param_1[0x92] + 4);
    }
  }
  DataSynchronizationBarrier(0xf);
  if (*(int *)(param_1[0x8b] + 8) << 0x1f < 0) {
    if ((*(byte *)((int)param_1 + 0x34d) & 0x20) != 0) {
      param_1[0xd2] = param_1[0xd2] & 0xffffff0d | 1;
      goto LAB_00011020;
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(param_1[0x8c] + 0x10) = *(byte *)((int)param_1 + 0x34d) & 0x20;
  }
  uVar2 = param_1[0xd2] & 0xffffff0d | 1;
  param_1[0xd2] = uVar2;
  if ((*(byte *)((int)param_1 + 0x34d) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)param_1[0x8c] = uVar2;
  }
LAB_00011020:
  down_write(&ehci_cf_port_reset_rwsem);
  puVar3 = (undefined4 *)param_1[0x8c];
  iVar1 = (uint)*(byte *)((int)param_1 + 0x34d) << 0x1a;
  param_1[0x8f] = 2;
  if (-1 < iVar1) {
    DataSynchronizationBarrier(0xe);
    iVar1 = 1;
    puVar3[0x10] = 1;
    puVar3 = (undefined4 *)param_1[0x8c];
  }
  DataSynchronizationBarrier(0xf);
  msleep(5,2,iVar1,*puVar3);
  up_write(&ehci_cf_port_reset_rwsem);
  ktime_get_with_offset(&local_18,0);
  param_1[0xd0] = local_18;
  param_1[0xd1] = uStack_14;
  DataSynchronizationBarrier(0xf);
  pcVar4 = ", overcurrent ignored";
  if (_LANCHOR1 == '\0') {
    pcVar4 = "";
  }
  _dev_info(*param_1,"USB %x.%x started, EHCI %x.%02x%s\n",*(byte *)((int)param_1 + 0x355) >> 4,
            *(byte *)((int)param_1 + 0x355) & 0xf,*(uint *)param_1[0x8b] >> 0x18,
            (*(uint *)param_1[0x8b] & 0xffffff) >> 0x10,pcVar4);
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(param_1[0x8c] + 8) = 0x37;
  }
  uVar5 = *param_1;
  iVar1 = device_create_file(uVar5,&_LANCHOR2);
  if (iVar1 == 0) {
    device_create_file(uVar5,&DAT_0001a5bc);
  }
  return 0;
}
