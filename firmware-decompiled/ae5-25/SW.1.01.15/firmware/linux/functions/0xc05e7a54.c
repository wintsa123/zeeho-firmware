// 功能：功能未能确认；可见对 mutex_lock、synchronize_sched 的调用。
// 名称：evdev_release
// 地址：0xc05e7a54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 evdev_release(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar4 = *(int *)(param_2 + 0x78);
  piVar5 = *(int **)(iVar4 + 0x10);
  piVar6 = piVar5 + 0xf;
  mutex_lock(piVar6);
  if (iVar4 == piVar5[0xc]) {
    piVar5[0xc] = 0;
    synchronize_sched();
    input_release_device(piVar5 + 1);
  }
  mutex_unlock(piVar6);
  piVar2 = *(int **)(iVar4 + 0x18);
  iVar1 = *(int *)(iVar4 + 0x14);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(iVar4 + 0x18) = 0x200;
  synchronize_sched();
  puVar3 = (undefined4 *)(iVar4 + 0x20);
  do {
    puVar3 = puVar3 + 1;
    kfree(*puVar3);
  } while (puVar3 != (undefined4 *)(iVar4 + 0xa0));
  kvfree(iVar4);
  mutex_lock(piVar6);
  if ((char)piVar5[0x6f] != '\0') {
    iVar4 = *piVar5;
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      input_close_device(piVar5 + 1);
      mutex_unlock(piVar6);
      return 0;
    }
  }
  mutex_unlock(piVar6);
  return 0;
}
