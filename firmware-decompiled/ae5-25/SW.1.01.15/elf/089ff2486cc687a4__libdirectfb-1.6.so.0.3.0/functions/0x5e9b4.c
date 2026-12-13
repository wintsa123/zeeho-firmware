// 功能：功能未能确认；可见对 direct_free、dfb_input_device_at 的调用。
// 名称：dfb_windowstack_detach_devices
// 地址：0x5e9b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_windowstack_detach_devices(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0f04);
  iVar5 = DAT_000c0f1c;
  for (iVar4 = DAT_000c0f1c; DAT_000c0f1c = iVar5, iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    while (param_1 != *(int *)(iVar4 + 0xc)) {
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar4 == 0) goto LAB_0005ea08;
    }
    iVar3 = *(int *)(iVar4 + 4);
    iVar2 = *(int *)(iVar4 + 8);
    if (iVar3 == 0) {
      *(int *)(iVar5 + 8) = iVar2;
    }
    else {
      *(int *)(iVar3 + 8) = iVar2;
    }
    if (iVar5 == iVar4) {
      DAT_000c0f1c = iVar3;
    }
    else {
      *(int *)(iVar2 + 4) = iVar3;
    }
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    direct_free(iVar4);
    iVar5 = DAT_000c0f1c;
  }
LAB_0005ea08:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0f04);
  iVar4 = *(int *)(param_1 + 0xa4);
  while (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 4);
    uVar1 = dfb_input_device_at(*(undefined4 *)(iVar4 + 0xc));
    dfb_input_detach(uVar1,iVar4 + 0x10);
    fusion_shfree(*(undefined4 *)(param_1 + 0xb0),iVar4);
    iVar4 = iVar5;
  }
  return;
}
