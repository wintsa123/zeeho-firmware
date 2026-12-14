// 功能：实现 rtnl_qdisc_hfsc_set_defcls：设置、写入或发送数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072444，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_hfsc_set_defcls
// 地址：0x44c14
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_hfsc_set_defcls(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;

  puVar1 = (undefined4 *)rtnl_tc_data_check(param_1,&DAT_00072444,&local_c);
  if (puVar1 == (undefined4 *)0x0) {
    return local_c;
  }
  *puVar1 = param_2;
  puVar1[1] = puVar1[1] | 1;
  return 0;
}
