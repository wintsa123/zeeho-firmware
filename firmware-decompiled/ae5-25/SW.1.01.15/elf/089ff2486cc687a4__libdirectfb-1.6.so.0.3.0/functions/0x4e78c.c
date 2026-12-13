// 功能：功能未能确认。
// 名称：dfb_gfxcard_get_device_data
// 地址：0x4e78c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_gfxcard_get_device_data(void)

{
  return *(undefined4 *)(*(int *)(card + 8) + 0x1d0);
}
