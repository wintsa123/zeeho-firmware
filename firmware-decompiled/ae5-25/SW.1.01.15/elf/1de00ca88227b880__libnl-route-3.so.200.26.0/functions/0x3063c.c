// 功能：内部函数：中止执行流程或报告断言失败；调用 nla_get_u8、rtnl_link_af_data、rtnl_link_is_bridge、fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_000712f4，根据条件分支处理。
// 名称：FUN_0003063c
// 地址：0x3063c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003063c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  iVar2 = *(int *)(param_2 + param_3 * 4);
  if (iVar2 == 0) {
    return param_1;
  }
  iVar2 = nla_get_u8(iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = rtnl_link_af_data(param_1,&DAT_000712f4);
  iVar1 = rtnl_link_is_bridge(param_1);
  if (iVar1 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/bridge.c",0x2da,
            "rtnl_link_bridge_set_flags","A function was expecting a link object of type bridge.",
            unaff_r4,unaff_r5);
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/bridge.c",0x2da,"rtnl_link_bridge_set_flags");
  }
  *(uint *)(iVar2 + 0xc) = param_4 | *(uint *)(iVar2 + 0xc);
  *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | param_4;
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 8;
  return 0;
}
