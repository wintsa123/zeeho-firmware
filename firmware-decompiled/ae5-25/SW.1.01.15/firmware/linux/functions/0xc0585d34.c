// 功能：功能未能确认；可见对 klist_iter_init_node、klist_next 的调用。
// 名称：driver_for_each_device
// 地址：0xc0585d34
// 组件：Linux
// 反编译器：Ghidra 12.2

int driver_for_each_device(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [12];

  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = 0;
    if (param_2 != 0) {
      iVar2 = *(int *)(param_2 + 4) + 0x20;
    }
    klist_iter_init_node(*(int *)(param_1 + 0x3c) + 0x24,auStack_20,iVar2);
    iVar2 = 0;
    iVar1 = klist_next(auStack_20);
    while ((iVar1 != 0 && (iVar2 == 0 && *(int *)(iVar1 + 0x28) != 0))) {
      iVar2 = (*param_4)(*(int *)(iVar1 + 0x28),param_3);
      iVar1 = klist_next(auStack_20);
    }
    klist_iter_exit(auStack_20);
  }
  return iVar2;
}
