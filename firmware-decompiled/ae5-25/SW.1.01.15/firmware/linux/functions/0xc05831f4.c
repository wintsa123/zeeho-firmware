// 功能：功能未能确认；可见对 klist_iter_init、klist_next 的调用。
// 名称：device_find_child
// 地址：0xc05831f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_find_child(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  iVar2 = 0;
  if (param_1 != 0) {
    klist_iter_init(*(undefined4 *)(param_1 + 4),auStack_18);
    do {
      iVar1 = klist_next(auStack_18);
      iVar2 = 0;
      if ((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + 0x38), iVar2 == 0)) break;
      iVar1 = (*param_3)(iVar2,param_2);
    } while ((iVar1 == 0) || (iVar1 = kobject_get(iVar2 + 8), iVar1 == 8));
    klist_iter_exit(auStack_18);
  }
  return iVar2;
}
