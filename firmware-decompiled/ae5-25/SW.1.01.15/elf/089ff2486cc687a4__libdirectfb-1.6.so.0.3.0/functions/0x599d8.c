// 功能：功能未能确认；可见对 dfb_surface_buffer_deallocate、fusion_ref_down 的调用。
// 名称：dfb_surface_buffer_decouple
// 地址：0x599d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_buffer_decouple(int param_1)

{
  dfb_surface_buffer_deallocate();
  *(undefined4 *)(param_1 + 200) = 0;
  fusion_ref_down(param_1 + 0x20,1);
  return 0;
}
