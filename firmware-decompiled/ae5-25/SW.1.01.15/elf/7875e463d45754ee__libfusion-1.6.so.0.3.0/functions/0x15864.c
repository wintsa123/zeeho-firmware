// 功能：功能未能确认；可见对 fusion_reactor_dispatch_channel 的调用。
// 名称：fusion_reactor_dispatch
// 地址：0x15864
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_reactor_dispatch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  fusion_reactor_dispatch_channel(param_1,0,param_2,*(undefined4 *)(param_1 + 0x40),param_3,param_4)
  ;
  return;
}
