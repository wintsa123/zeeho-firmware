// 功能：实现 rtnl_htb_get_rate：查询、读取或获取所需数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072518，根据条件分支处理。
// 名称：rtnl_htb_get_rate
// 地址：0x4547c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_htb_get_rate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data_check(param_1,&DAT_00072518,0,param_4,param_4);
  uVar2 = 0;
  if (((iVar1 != 0) && (uVar2 = 0, (*(uint *)(iVar1 + 0x34) & 2) != 0)) &&
     (uVar2 = *(undefined4 *)(iVar1 + 8), *(int *)(iVar1 + 0xc) != 0)) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
