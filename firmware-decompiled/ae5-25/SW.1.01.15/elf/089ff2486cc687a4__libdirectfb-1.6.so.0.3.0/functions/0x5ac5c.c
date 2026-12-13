// 功能：返回表达式 *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4) 的值。
// 名称：dfb_surface_pool_get_local
// 地址：0x5ac5c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_pool_get_local(int param_1)

{
  return *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4);
}
