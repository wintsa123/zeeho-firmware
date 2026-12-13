// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_palette_pool_create
// 地址：0x54ae8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_palette_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("Palette Pool",0xe0,0x10,0x54a95,0,param_1);
  return;
}
