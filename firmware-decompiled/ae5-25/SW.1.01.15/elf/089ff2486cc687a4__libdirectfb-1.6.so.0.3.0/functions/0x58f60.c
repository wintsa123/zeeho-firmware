// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_surface_allocation_pool_create
// 地址：0x58f60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_allocation_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("Surface Allocation Pool",0x1f0,4,&DAT_00058f15,0,param_1);
  return;
}
