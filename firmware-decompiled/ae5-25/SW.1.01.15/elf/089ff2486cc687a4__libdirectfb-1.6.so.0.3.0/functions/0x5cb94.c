// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_window_pool_create
// 地址：0x5cb94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_window_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("Window Pool",0x1f8,0x50,0x5e439,0,param_1);
  return;
}
