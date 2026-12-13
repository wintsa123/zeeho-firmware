// 功能：功能未能确认。
// 名称：dfb_gfxcard_auxmemory_length
// 地址：0x4e5d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_gfxcard_auxmemory_length(void)

{
  return *(undefined4 *)(*(int *)(card + 8) + 8);
}
