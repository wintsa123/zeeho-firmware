// 功能：内部函数：中止执行流程或报告断言失败；调用 nlmsg_hdr、fprintf、nlmsg_get_proto、nl_cache_ops_associate_safe、nl_nlmsgtype2str，使用字符串 ".nlmsg_len = %d "，根据条件分支处理。
// 名称：FUN_0001c1c8
// 地址：0x1c1c8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001c1c8(FILE *param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *param3;
  char acStack_98 [132];

  piVar2 = (int *)nlmsg_hdr(param_2);
  fprintf(param_1,"    .nlmsg_len = %d\n",*piVar2);
  uVar3 = nlmsg_get_proto(param_2);
  puVar4 = (undefined4 *)nl_cache_ops_associate_safe(uVar3,(short)piVar2[1]);
  if (puVar4 == (undefined4 *)0x0) {
    nl_nlmsgtype2str((short)piVar2[1],acStack_98,0x80);
  }
  else {
    iVar5 = nl_msgtype_lookup(puVar4,(short)piVar2[1]);
    if (iVar5 == 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/msg.c",0x32d,"print_hdr");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/msg.c",0x32d,"print_hdr");
    }
    snprintf(acStack_98,0x80,"%s::%s",*puVar4,*(undefined4 *)(iVar5 + 8));
    nl_cache_ops_put(puVar4);
  }
  fprintf(param_1,"    .type = %d <%s>\n",(uint)*(ushort *)(piVar2 + 1),acStack_98);
  uVar1 = *(ushort *)((int)piVar2 + 6);
  param3 = (char *)nl_nlmsg_flags2str((uint)uVar1,acStack_98,0x80);
  fprintf(param_1,"    .flags = %d <%s>\n",(uint)uVar1,param3);
  fprintf(param_1,"    .seq = %d\n",piVar2[2]);
  fprintf(param_1,"    .port = %d\n",piVar2[3]);
  return;
}
