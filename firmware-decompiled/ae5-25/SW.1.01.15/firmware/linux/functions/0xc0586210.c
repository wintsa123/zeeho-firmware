// 功能：注销类接口：摘除接口链表节点，对 class 下设备调用 remove_dev 回调并递减 class 引用。
// 名称：class_interface_unregister
// 地址：0xc0586210
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_interface_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;

  iVar3 = param_1[2];
  if (iVar3 != 0) {
    mutex_lock(*(int *)(iVar3 + 0x3c) + 0x3c);
    iVar1 = *param_1;
    piVar2 = (int *)param_1[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    if (param_1[4] != 0) {
      klist_iter_init_node(*(int *)(iVar3 + 0x3c) + 0x4c,auStack_1c,0);
      uStack_14 = 0;
      while (iVar1 = class_dev_iter_next(auStack_1c), iVar1 != 0) {
        (*(code *)param_1[4])(iVar1,param_1);
      }
      klist_iter_exit(auStack_1c);
    }
    mutex_unlock(*(int *)(iVar3 + 0x3c) + 0x3c);
    kobject_put(*(int *)(iVar3 + 0x3c) + 8);
  }
  return;
}
