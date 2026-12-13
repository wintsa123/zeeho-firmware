// 功能：功能未能确认；可见对 dfb_input_device_id、dfb_input_detach 的调用。
// 名称：stack_containers_detach_device
// 地址：0x5e7d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void stack_containers_detach_device(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0f04);
  iVar3 = DAT_000c0f1c;
joined_r0x0005e7e6:
  do {
    if (iVar3 == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0f04);
      return;
    }
    iVar4 = *(int *)(iVar3 + 0xc);
    iVar2 = *(int *)(iVar4 + 0xa4);
    while (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 4);
      iVar1 = dfb_input_device_id(param_1);
      if (iVar1 == *(int *)(iVar2 + 0xc)) {
        iVar5 = *(int *)(iVar2 + 4);
        iVar1 = *(int *)(iVar2 + 8);
        if (iVar5 == 0) {
          *(int *)(*(int *)(iVar4 + 0xa4) + 8) = iVar1;
        }
        else {
          *(int *)(iVar5 + 8) = iVar1;
        }
        if (iVar2 == *(int *)(iVar4 + 0xa4)) {
          *(int *)(iVar4 + 0xa4) = iVar5;
        }
        else {
          *(int *)(iVar1 + 4) = iVar5;
        }
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 4) = 0;
        dfb_input_detach(param_1,iVar2 + 0x10);
        fusion_shfree(*(undefined4 *)(iVar4 + 0xb0),iVar2);
        iVar3 = *(int *)(iVar3 + 4);
        goto joined_r0x0005e7e6;
      }
      iVar2 = iVar5;
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}
