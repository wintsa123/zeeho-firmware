// 功能：实现 fusion_reactor_dispatch：解析输入并执行相应处理流程；调用 fusion_reactor_dispatch_channel，读写参数对象字段。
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
