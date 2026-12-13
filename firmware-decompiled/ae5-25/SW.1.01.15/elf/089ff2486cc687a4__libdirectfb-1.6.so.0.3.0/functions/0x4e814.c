// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_graphics_state_pool_create
// 地址：0x4e814
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_graphics_state_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("GraphicsState Pool",0x410,4,&DAT_0004e7d5,0,param_1);
  return;
}
