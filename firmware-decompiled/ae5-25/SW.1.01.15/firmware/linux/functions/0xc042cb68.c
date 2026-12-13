// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：free_workqueue_attrs
// 地址：0xc042cb68
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_workqueue_attrs(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kfree();
  return;
}
