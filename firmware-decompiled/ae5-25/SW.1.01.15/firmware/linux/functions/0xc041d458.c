// 功能：功能未能确认；可见对 account_kernel_stack、arch_release_thread_stack 的调用。
// 名称：free_task
// 地址：0xc041d458
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_task(int *param_1)

{
  if (*param_1 == 0x40) {
    account_kernel_stack(param_1,0xffffffff);
    arch_release_thread_stack(param_1[1]);
    __free_pages(_DAT_c08424f8 + (param_1[1] + 0x40000000U >> 0xc) * 0x20,1);
    param_1[1] = 0;
  }
  else {
    warn_slowpath_null("kernel/fork.c",0x143);
  }
  arch_release_task_struct(param_1);
  kmem_cache_free(_DAT_c0837b84,param_1);
  return;
}
