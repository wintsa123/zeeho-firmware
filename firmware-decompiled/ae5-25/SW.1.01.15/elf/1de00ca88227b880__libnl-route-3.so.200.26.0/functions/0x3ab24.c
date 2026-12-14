// 功能：实现 rtnl_link_sit_get_ip6rd_prefix：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_sit_get_ip6rd_prefix
// 地址：0x3ab24
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_sit_get_ip6rd_prefix(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c4) != 0x71a88)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/sit.c",0x2b9,
            "rtnl_link_sit_get_ip6rd_prefix","Link is not a sit link. set type \"sit\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sit.c",0x2b9,"rtnl_link_sit_get_ip6rd_prefix");
  }
  iVar3 = *(int *)(param_1 + 0x37c);
  if (*(int *)(iVar3 + 0x2c) << 0x17 < 0) {
    uVar5 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar5 = 0;
      uVar1 = *(undefined4 *)(iVar3 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 0x1c);
      uVar4 = *(undefined4 *)(iVar3 + 0x20);
      *param_2 = *(undefined4 *)(iVar3 + 0x14);
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar4;
    }
  }
  else {
    uVar5 = 0xfffffff3;
  }
  return uVar5;
}
