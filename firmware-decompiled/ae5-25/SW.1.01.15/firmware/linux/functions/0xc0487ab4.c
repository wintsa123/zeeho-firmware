// 功能：释放 swap entry 引用：swap_info_get 取对应 swap_info 后调用 swap_entry_free(si, entry, 1) 递减计数；无效 entry 直接返回。
// 名称：swap_free
// 地址：0xc0487ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_free(undefined4 param_1)

{
  int iVar1;

  iVar1 = swap_info_get();
  if (iVar1 != 0) {
    swap_entry_free(iVar1,param_1,1);
  }
  return;
}
