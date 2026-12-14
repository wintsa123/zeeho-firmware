// 功能：实现 rtnl_link_inet_set_conf：设置、写入或发送数据；调用 rtnl_link_af_alloc，操作全局量 DAT_000714c4，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet_set_conf
// 地址：0x32f40
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_link_inet_set_conf(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtnl_link_af_alloc(param_1,&DAT_000714c4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (param_2 - 1U < 0x20) {
    *(undefined1 *)(iVar1 + (param_2 - 1U)) = 1;
    *(undefined4 *)(iVar1 + (param_2 + 7) * 4) = param_3;
    return 0;
  }
  return 0xfffffff8;
}
