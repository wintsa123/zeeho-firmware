// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_surface_client_pool_create
// 地址：0x5a888
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_client_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("Surface Client Pool",0xd0,0,0x5a825,0,param_1);
  return;
}
