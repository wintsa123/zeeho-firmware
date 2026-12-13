// 功能：功能未能确认；可见对 mutex_lock、klist_iter_init_node 的调用。
// 名称：subsys_interface_unregister
// 地址：0xc0584abc
// 组件：Linux
// 反编译器：Ghidra 12.2

void subsys_interface_unregister(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    mutex_lock(*(int *)(iVar3 + 0x48) + 0x3c);
    iVar1 = *(int *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0xc);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 8) = param_1 + 8;
    *(int *)(param_1 + 0xc) = param_1 + 8;
    if (*(int *)(param_1 + 0x14) != 0) {
      klist_iter_init_node(*(int *)(iVar3 + 0x48) + 0x4c,auStack_1c,0);
      uStack_14 = 0;
      while (iVar1 = subsys_dev_iter_next(auStack_1c), iVar1 != 0) {
        (**(code **)(param_1 + 0x14))(iVar1,param_1);
      }
      klist_iter_exit(auStack_1c);
    }
    mutex_unlock(*(int *)(iVar3 + 0x48) + 0x3c);
    kobject_put(*(int *)(iVar3 + 0x48) + 8);
  }
  return;
}
