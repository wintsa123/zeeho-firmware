// 功能：实现 rtnl_link_inet6_set_flags：设置、写入或发送数据；调用 rtnl_link_af_alloc，操作全局量 DAT_00071548，根据条件分支处理，返回处理结果。
// 名称：rtnl_link_inet6_set_flags
// 地址：0x337cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet6_set_flags(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_link_af_alloc(param_1,&DAT_00071548);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  return 0;
}
