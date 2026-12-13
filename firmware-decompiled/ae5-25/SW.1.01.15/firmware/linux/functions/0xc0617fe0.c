// 功能：功能未能确认；可见对 static_key_slow_inc 的调用。
// 名称：sk_set_memalloc
// 地址：0xc0617fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_set_memalloc(int param_1)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x8000;
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | 0x2000;
  static_key_slow_inc(0xc084bdc0);
  return;
}
