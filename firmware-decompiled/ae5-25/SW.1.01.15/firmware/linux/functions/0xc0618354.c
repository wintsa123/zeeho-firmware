// 功能：关闭 socket 内存保留：清 SOCK_MEMALLOC 位、递减 static key，并在有内存记账时调用 __sk_mem_reclaim。
// 名称：sk_clear_memalloc
// 地址：0xc0618354
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_clear_memalloc(int param_1)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffff7fff;
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xffffdfff;
  static_key_slow_dec(0xc084bdc0);
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) || (*(int *)(param_1 + 0x98) < 0x1000)) {
    return;
  }
  __sk_mem_reclaim(param_1);
  return;
}
