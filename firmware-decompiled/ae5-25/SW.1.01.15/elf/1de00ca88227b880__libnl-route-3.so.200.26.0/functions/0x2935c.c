// 功能：实现 rtnl_class_build_delete_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nlmsg_alloc_simple、nlmsg_append、nlmsg_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_class_build_delete_request
// 地址：0x2935c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_build_delete_request(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((*(uint *)(param_1 + 0x20) & 5) != 5) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/class.c",0xcb,
            "rtnl_class_build_delete_request","ifindex and handle must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/class.c",0xcb,"rtnl_class_build_delete_request");
  }
  iVar1 = nlmsg_alloc_simple(0x29,0);
  if (iVar1 == 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uStack_28 = *(undefined4 *)(param_1 + 0x2c);
    local_24 = *(undefined4 *)(param_1 + 0x30);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    bVar4 = (*(uint *)(param_1 + 0x20) & 2) != 0;
    uVar3 = 0;
    if (bVar4) {
      uVar3 = *(undefined4 *)(param_1 + 0x34);
    }
    local_20 = 0;
    if (bVar4) {
      local_20 = uVar3;
    }
    local_2c = 0;
    iVar2 = nlmsg_append(iVar1,&local_2c,0x14,4);
    if (iVar2 < 0) {
      nlmsg_free(iVar1);
      uVar3 = 0xfffffff7;
    }
    else {
      *param_2 = iVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}
