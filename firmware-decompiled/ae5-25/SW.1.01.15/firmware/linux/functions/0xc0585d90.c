// 功能：功能未能确认；可见对 klist_iter_init_node、klist_next 的调用。
// 名称：driver_find_device
// 地址：0xc0585d90
// 组件：Linux
// 反编译器：Ghidra 12.2

int driver_find_device(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar2 = 0;
      if (param_2 != 0) {
        iVar2 = *(int *)(param_2 + 4) + 0x20;
      }
      klist_iter_init_node(*(int *)(param_1 + 0x3c) + 0x24,auStack_18,iVar2);
      do {
        iVar1 = klist_next(auStack_18);
        iVar2 = 0;
        if ((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + 0x28), iVar2 == 0)) break;
        iVar1 = (*param_4)(iVar2,param_3);
      } while ((iVar1 == 0) || (iVar1 = get_device(iVar2), iVar1 == 0));
      klist_iter_exit(auStack_18);
    }
  }
  return iVar2;
}
