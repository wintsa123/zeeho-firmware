// 功能：实现 nlmsg_put：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、__errno_location、nlmsg_reserve，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nlmsg_put
// 地址：0x1bb4c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint * nlmsg_put(void *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;

  puVar2 = *(uint **)((int)param_1 + 0x2c);
  if (*puVar2 < 0x10) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/msg.c",0x204,"nlmsg_put");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/msg.c",0x204,"nlmsg_put");
  }
  *(short *)(puVar2 + 1) = (short)param_4;
  puVar2[2] = param_3;
  puVar2[3] = param_2;
  *(short *)((int)puVar2 + 6) = (short)param_6;
  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    fprintf(stderr,
            "DBG<2>%20s:%-4u %s: msg %p: Added netlink header type=%d, flags=%d, pid=%d, seq=%d\n",
            "lib/msg.c",0x20c,"nlmsg_put",param_1,param_4,param_6,param_2,param_3);
    *piVar1 = iVar3;
  }
  if ((0 < param_5) && (iVar3 = nlmsg_reserve(param_1,param_5,4), iVar3 == 0)) {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}
