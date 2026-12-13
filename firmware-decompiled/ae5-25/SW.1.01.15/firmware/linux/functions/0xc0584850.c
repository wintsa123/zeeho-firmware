// 功能：功能未能确认；可见对 klist_iter_init_node、klist_next 的调用。
// 名称：bus_for_each_dev
// 地址：0xc0584850
// 组件：Linux
// 反编译器：Ghidra 12.2

int bus_for_each_dev(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [12];

  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = 0;
    if (param_2 != 0) {
      iVar2 = *(int *)(param_2 + 4) + 0x30;
    }
    klist_iter_init_node(*(int *)(param_1 + 0x48) + 0x4c,auStack_20,iVar2);
    iVar2 = 0;
    iVar1 = klist_next(auStack_20);
    while ((iVar1 != 0 && (iVar2 == 0 && *(int *)(iVar1 + 0x18) != 0))) {
      iVar2 = (*param_4)(*(int *)(iVar1 + 0x18),param_3);
      iVar1 = klist_next(auStack_20);
    }
    klist_iter_exit(auStack_20);
  }
  return iVar2;
}
