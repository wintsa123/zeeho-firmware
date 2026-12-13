// 功能：功能未能确认；可见对 kobject_get 的调用。
// 名称：klist_children_get
// 地址：0xc058302c
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_children_get(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  kobject_get(*(int *)(param_1 + 0x38) + 8);
  return;
}
