// 功能：功能未能确认；可见对 __alloc_from_contiguous_constprop_0 的调用。
// 名称：cma_allocator_alloc
// 地址：0xc04127ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void cma_allocator_alloc(undefined4 *param_1,undefined4 param_2)

{
  __alloc_from_contiguous_constprop_0
            (*param_1,param_1[1],param_1[3],param_2,*(undefined1 *)(param_1 + 5),param_1[6]);
  return;
}
