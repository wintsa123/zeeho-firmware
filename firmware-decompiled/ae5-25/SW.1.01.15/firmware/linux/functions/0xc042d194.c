// 功能：功能未能确认；可见对 mutex_lock、apply_workqueue_attrs_locked 的调用。
// 名称：apply_workqueue_attrs
// 地址：0xc042d194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 apply_workqueue_attrs(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0808aa8);
  uVar1 = apply_workqueue_attrs_locked(param_1,param_2);
  mutex_unlock(&DAT_c0808aa8);
  return uVar1;
}
