// 功能：实现 rtnl_qdisc_build_delete_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nlmsg_alloc_simple、nlmsg_append、nlmsg_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB_00043df0，根据条件分支处理。
// 名称：rtnl_qdisc_build_delete_request
// 地址：0x43d54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_build_delete_request(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((*(uint *)(param_1 + 0x20) & 6) != 6) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",0x11a,
            "rtnl_qdisc_build_delete_request","ifindex and parent must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc.c",0x11a,"rtnl_qdisc_build_delete_request");
  }
  iVar1 = nlmsg_alloc_simple(0x25,0);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20 = *(undefined4 *)(param_1 + 0x34);
  uStack_28 = *(undefined4 *)(param_1 + 0x2c);
  if ((*(uint *)(param_1 + 0x20) & 1) != 0) {
    local_24 = *(undefined4 *)(param_1 + 0x30);
  }
  local_2c = 0;
  iVar2 = nlmsg_append(iVar1,&local_2c,0x14,4);
  if (iVar2 < 0) {
LAB_00043df0:
    nlmsg_free(iVar1);
    uVar3 = 0xfffffff7;
  }
  else {
    if ((*(uint *)(param_1 + 0x20) & 8) != 0) {
      sVar4 = strlen((char *)(param_1 + 0x4c));
      iVar2 = nla_put(iVar1,1,sVar4 + 1,(char *)(param_1 + 0x4c));
      if (iVar2 < 0) goto LAB_00043df0;
    }
    uVar3 = 0;
    *param_2 = iVar1;
  }
  return uVar3;
}
