// 功能：实现 rtnl_htb_set_cbuffer：设置、写入或发送数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072518，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_htb_set_cbuffer
// 地址：0x4564c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_htb_set_cbuffer(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = rtnl_tc_data_check(param_1,&DAT_00072518,&local_c);
  if (iVar1 == 0) {
    return local_c;
  }
  *(undefined4 *)(iVar1 + 0x2c) = param_2;
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x10;
  return 0;
}
