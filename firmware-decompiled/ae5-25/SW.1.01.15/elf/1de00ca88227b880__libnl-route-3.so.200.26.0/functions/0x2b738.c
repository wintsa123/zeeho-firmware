// 功能：实现 rtnl_meta_value_alloc_id：初始化、分配或创建对象并建立所需关联；调用 FUN_0002b4c0，根据条件分支处理。
// 名称：rtnl_meta_value_alloc_id
// 地址：0x2b738
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_meta_value_alloc_id
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6)

{
  undefined4 uVar1;

  if (0x2f < param_2) {
    return 0;
  }
  if ((param_5 == 0 && param_6 == 0) || (uVar1 = 0, param_1 != 0)) {
    uVar1 = FUN_0002b4c0();
  }
  return uVar1;
}
