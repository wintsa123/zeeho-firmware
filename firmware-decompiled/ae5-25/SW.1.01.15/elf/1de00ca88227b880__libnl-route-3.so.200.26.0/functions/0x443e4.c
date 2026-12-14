// 功能：实现 rtnl_class_dsmark_set_bitmask：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_class_dsmark_set_bitmask
// 地址：0x443e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_dsmark_set_bitmask(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)rtnl_tc_data();
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  *(uint *)(puVar1 + 4) = *(uint *)(puVar1 + 4) | 1;
  return 0;
}
