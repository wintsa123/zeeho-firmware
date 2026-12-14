// 功能：按设备 ID 查找子系统设备：可先检查指定设备之后的一项，再从头遍历，匹配 dev_id 后取引用返回。
// 名称：subsys_find_device_by_id
// 地址：0xc0584998
// 组件：Linux
// 反编译器：Ghidra 12.2

int subsys_find_device_by_id(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [12];

  if (param_1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    klist_iter_init_node(*(int *)(param_1 + 0x48) + 0x4c,auStack_20,*(int *)(param_3 + 4) + 0x30);
    iVar1 = klist_next(auStack_20);
    if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x18), iVar1 != 0)) &&
        (*(int *)(iVar1 + 0x104) == param_2)) && (iVar2 = get_device(iVar1), iVar2 != 0))
    goto LAB_c05849fc;
    klist_iter_exit(auStack_20);
  }
  klist_iter_init_node(*(int *)(param_1 + 0x48) + 0x4c,auStack_20,0);
  do {
    iVar1 = klist_next(auStack_20);
    if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x18), iVar1 == 0)) {
      klist_iter_exit(auStack_20);
      return 0;
    }
  } while ((*(int *)(iVar1 + 0x104) != param_2) || (iVar2 = get_device(iVar1), iVar2 == 0));
LAB_c05849fc:
  klist_iter_exit(auStack_20);
  return iVar1;
}
