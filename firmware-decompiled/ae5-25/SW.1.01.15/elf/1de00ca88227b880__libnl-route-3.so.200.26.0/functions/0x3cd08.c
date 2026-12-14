// 功能：实现 rtnl_link_vlan_set_ingress_map：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ba8，根据条件分支处理。
// 名称：rtnl_link_vlan_set_ingress_map
// 地址：0x3cd08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vlan_set_ingress_map(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vlan.c",0x232,
            "rtnl_link_vlan_set_ingress_map","Link is not a vlan link. set type \"vlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vlan.c",0x232,"rtnl_link_vlan_set_ingress_map");
  }
  if (param_2 < 8) {
    uVar1 = *(uint *)(iVar3 + 0x3c);
    *(byte *)(iVar3 + 4) = (byte)(1 << (param_2 & 0xff)) | *(byte *)(iVar3 + 4);
    uVar2 = 0;
    *(undefined4 *)(iVar3 + (param_2 + 4) * 4) = param_3;
    *(uint *)(iVar3 + 0x3c) = uVar1 | 4;
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
