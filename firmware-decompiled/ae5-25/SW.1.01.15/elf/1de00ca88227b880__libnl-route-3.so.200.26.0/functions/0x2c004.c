// 功能：实现 rtnl_mall_get_first_action：查询、读取或获取所需数据；调用 rtnl_tc_data、rtnl_act_get，根据条件分支处理，返回处理结果。
// 名称：rtnl_mall_get_first_action
// 地址：0x2c004
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_mall_get_first_action(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0xc) & 3) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 8);
      rtnl_act_get(uVar2);
    }
  }
  return uVar2;
}
