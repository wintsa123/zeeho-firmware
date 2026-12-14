// 功能：实现 rtnl_link_bridge_has_vlan：中止执行流程或报告断言失败；调用 rtnl_link_is_bridge、fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB_00030b78，根据条件分支处理。
// 名称：rtnl_link_bridge_has_vlan
// 地址：0x30b3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_bridge_has_vlan(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar2 = rtnl_link_is_bridge();
  if (iVar2 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/bridge.c",0x3a7,
            "rtnl_link_bridge_has_vlan","A function was expecting a link object of type bridge.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/bridge.c",0x3a7,"rtnl_link_bridge_has_vlan");
  }
  iVar2 = *(int *)(param_1 + 0x2e4);
  uVar3 = 0;
  if ((*(uint *)(iVar2 + 0x14) & 0x10) != 0) {
    if (*(short *)(iVar2 + 0x18) == 0) {
      piVar4 = (int *)(iVar2 + 0x18);
      do {
        piVar1 = piVar4 + 1;
        if ((*piVar1 != 0) || (piVar4[0x81] != 0)) goto LAB_00030b78;
        uVar3 = 0;
        piVar4 = piVar1;
      } while (piVar1 != (int *)(iVar2 + 0x218));
    }
    else {
LAB_00030b78:
      uVar3 = 1;
    }
  }
  return uVar3;
}
