// 功能：实现 dfb_surface_pool_join：处理相关业务逻辑；调用 dfb_system_data、dfb_surface_pool_join2。
// 名称：dfb_surface_pool_join
// 地址：0x5b0c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_pool_join(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = dfb_system_data();
  dfb_surface_pool_join2(param_1,param_2,param_3,uVar1);
  return;
}
