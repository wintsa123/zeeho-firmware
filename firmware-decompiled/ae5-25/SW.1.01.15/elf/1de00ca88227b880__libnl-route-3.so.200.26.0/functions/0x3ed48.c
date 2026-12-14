// 功能：实现 rtnl_link_vxlan_get_local：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_addr_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ccc，根据条件分支处理。
// 名称：rtnl_link_vxlan_get_local
// 地址：0x3ed48
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_get_local(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x394,
            "rtnl_link_vxlan_get_local","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x394,"rtnl_link_vxlan_get_local");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else {
    if ((*(uint *)(iVar2 + 0x50) & 8) != 0) {
      uVar1 = nl_addr_build(2,iVar2 + 0x1c,4);
      *param_2 = uVar1;
      return 0;
    }
    if ((int)(*(uint *)(iVar2 + 0x50) << 0x10) < 0) {
      uVar1 = nl_addr_build(10,iVar2 + 0x20,0x10);
      *param_2 = uVar1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}
