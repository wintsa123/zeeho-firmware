// 功能：功能未能确认；可见对 __alloc_remap_buffer 的调用。
// 名称：remap_allocator_alloc
// 地址：0xc0412884
// 组件：Linux
// 反编译器：Ghidra 12.2

void remap_allocator_alloc(undefined4 *param_1,undefined4 param_2)

{
  __alloc_remap_buffer
            (*param_1,param_1[1],param_1[2],param_1[3],param_2,param_1[4],
             *(undefined1 *)(param_1 + 5));
  return;
}
