// 功能：实现 rtnl_link_ipgretap_add：设置、写入或发送数据；调用 rtnl_link_ipgretap_alloc、rtnl_link_set_name、rtnl_link_add、rtnl_link_put，根据条件分支处理，返回处理结果。
// 名称：rtnl_link_ipgretap_add
// 地址：0x34f9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipgretap_add(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_link_ipgretap_alloc();
  if (iVar1 == 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    if (param_2 != 0) {
      rtnl_link_set_name(iVar1,param_2);
    }
    uVar2 = rtnl_link_add(param_1,iVar1,0x400);
    rtnl_link_put(iVar1);
  }
  return uVar2;
}
