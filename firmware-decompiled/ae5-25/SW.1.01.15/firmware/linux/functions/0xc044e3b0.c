// 功能：初始化时钟事件设备状态和 features 指针，将其挂入全局时钟事件设备链表，再交给 tick_check_new_device 判断是否替换当前 tick 设备。
// 名称：clockevents_register_device
// 地址：0xc044e3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_register_device(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0x74) == 0) {
    *(undefined4 **)(param_1 + 0x74) = &DAT_c06cfebc;
  }
  iVar4 = (int)DAT_c0816a6c;
  disableIRQinterrupts();
  puVar1 = (undefined4 *)((int)DAT_c0816a6c + 4);
  DAT_c0816a6c = (int *)(param_1 + 0x78);
  *puVar1 = (int *)(param_1 + 0x78);
  *(int *)(param_1 + 0x78) = iVar4;
  *(int ***)(param_1 + 0x7c) = &DAT_c0816a6c;
  tick_check_new_device();
  if ((int **)DAT_c0816a74 != &DAT_c0816a74) {
    do {
      piVar2 = DAT_c0816a74;
      piVar3 = DAT_c0816a74 + -0x1e;
      iVar4 = *DAT_c0816a74;
      piVar5 = (int *)DAT_c0816a74[1];
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      *piVar2 = 0x100;
      DAT_c0816a6c[1] = (int)piVar2;
      *piVar2 = (int)DAT_c0816a6c;
      piVar2[1] = (int)&DAT_c0816a6c;
      DAT_c0816a6c = piVar2;
      tick_check_new_device(piVar3);
    } while ((int **)DAT_c0816a74 != &DAT_c0816a74);
  }
  return;
}
