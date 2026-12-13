// 功能：功能未能确认；可见对 klist_iter_init、klist_next 的调用。
// 名称：attribute_container_find_class_device
// 地址：0xc0587b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int attribute_container_find_class_device(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];

  klist_iter_init(param_1 + 8,auStack_18);
  do {
    iVar1 = klist_next(auStack_18);
    if (iVar1 == 0) {
      klist_iter_exit(auStack_18);
      return 0;
    }
  } while (*(int *)(iVar1 + 0x18) != param_2);
  klist_iter_exit(auStack_18);
  return iVar1 + 0x18;
}
