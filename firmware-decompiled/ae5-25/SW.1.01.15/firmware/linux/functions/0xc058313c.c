// 功能：功能未能确认；可见对 kobject_put 的调用。
// 名称：klist_children_put
// 地址：0xc058313c
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_children_put(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  kobject_put(*(int *)(param_1 + 0x38) + 8);
  return;
}
