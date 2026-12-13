// 功能：功能未能确认；可见对 klist_iter_init、klist_prev 的调用。
// 名称：device_for_each_child_reverse
// 地址：0xc0583238
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_for_each_child_reverse(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    klist_iter_init(*(int *)(param_1 + 4),auStack_18);
    iVar2 = 0;
    iVar1 = klist_prev(auStack_18);
    while ((iVar1 != 0 && (iVar2 == 0 && *(int *)(iVar1 + 0x38) != 0))) {
      iVar2 = (*param_3)(*(int *)(iVar1 + 0x38),param_2);
      iVar1 = klist_prev(auStack_18);
    }
    klist_iter_exit(auStack_18);
  }
  return iVar2;
}
