// 功能：解除 hub 驱动绑定：停止 hub、释放中断 URB 与端口设备，释放 hub 结构。
// 名称：hub_disconnect
// 地址：0xc05bc124
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hub_disconnect(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x6c);
  iVar6 = *(int *)(param_1 + 0x20);
  disableIRQinterrupts();
  iVar4 = iVar5 + 0x2c;
  if (iVar4 != *(int *)(iVar5 + 0x2c)) {
    iVar2 = *(int *)(iVar5 + 0x2c);
    piVar3 = *(int **)(iVar5 + 0x30);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(iVar5 + 0x2c) = iVar4;
    *(int *)(iVar5 + 0x30) = iVar4;
    usb_autopm_put_interface_no_suspend();
  }
  *(byte *)(iVar5 + 0x84) = *(byte *)(iVar5 + 0x84) | 4;
  enableIRQinterrupts();
  *(undefined4 *)(iVar5 + 0x24) = 0;
  hub_quiesce(iVar5,0);
  mutex_lock(&DAT_c0825178);
  disableIRQinterrupts();
  iVar4 = *(int *)(iVar6 + 0x1fc);
  *(undefined4 *)(iVar6 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  enableIRQinterrupts();
  if (0 < iVar4) {
    do {
      usb_hub_remove_port_device(iVar5,iVar4);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  mutex_unlock(&DAT_c0825178);
  if (*(int *)(*(int *)(iVar5 + 4) + 0x1c) == 3) {
    _DAT_c084a0bc = _DAT_c084a0bc + -1;
  }
  usb_free_urb(*(undefined4 *)(iVar5 + 0xc));
  kfree(*(undefined4 *)(iVar5 + 0x114));
  kfree(*(undefined4 *)(iVar5 + 0x50));
  kfree(*(undefined4 *)(iVar5 + 0x14));
  kfree(*(undefined4 *)(iVar5 + 0x10));
  piVar3 = (int *)(iVar5 + 8);
  *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) & 0xfe;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    hub_release();
    return;
  }
  return;
}
