// 功能：实现 rtnl_meta_value_alloc_int：初始化、分配或创建对象并建立所需关联；调用 FUN_0002b4c0。
// 名称：rtnl_meta_value_alloc_int
// 地址：0x2b700
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_meta_value_alloc_int(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  FUN_0002b4c0(1,0,0,&local_10,8);
  return;
}
