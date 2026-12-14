// 功能：遍历设备的全部子设备：迭代 children klist 并对每个子设备调用回调，回调非零时提前停止。
// 名称：device_for_each_child
// 地址：0xc05831a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_for_each_child(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    klist_iter_init(*(int *)(param_1 + 4),auStack_18);
    iVar2 = 0;
    iVar1 = klist_next(auStack_18);
    while ((iVar1 != 0 && (iVar2 == 0 && *(int *)(iVar1 + 0x38) != 0))) {
      iVar2 = (*param_3)(*(int *)(iVar1 + 0x38),param_2);
      iVar1 = klist_next(auStack_18);
    }
    klist_iter_exit(auStack_18);
  }
  return iVar2;
}
