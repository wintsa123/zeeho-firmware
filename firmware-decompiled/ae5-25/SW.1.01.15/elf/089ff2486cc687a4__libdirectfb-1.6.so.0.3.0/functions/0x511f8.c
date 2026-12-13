// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_layer_context_pool_create
// 地址：0x511f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_context_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("Layer Context Pool",0x1d0,8,0x51379,0,param_1);
  return;
}
