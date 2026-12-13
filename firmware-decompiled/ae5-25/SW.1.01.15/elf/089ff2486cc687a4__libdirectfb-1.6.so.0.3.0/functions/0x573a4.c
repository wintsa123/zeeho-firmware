// 功能：功能未能确认；可见对 direct_clock_get_time、fusion_reactor_dispatch_channel 的调用。
// 名称：dfb_surface_dispatch_event
// 地址：0x573a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_dispatch_event(int param_1,undefined4 param_2)

{
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_18;

  local_40 = *(undefined4 *)(param_1 + 0x14);
  local_48 = 6;
  uStack_44 = param_2;
  local_18 = direct_clock_get_time(1);
  fusion_reactor_dispatch_channel(*(undefined4 *)(param_1 + 0x80),1,&local_48,0x38,1,0);
  return;
}
