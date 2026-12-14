// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nlmsg_append，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。
// 名称：FUN_0004714c
// 地址：0x4714c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004714c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((param_2 == (undefined4 *)0x0) || (-1 < (int)(param_2[5] << 0x1e))) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/prio.c",0x6e,"prio_msg_fill");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/prio.c",0x6e,"prio_msg_fill");
  }
  local_24 = *param_2;
  local_20 = param_2[1];
  uStack_1c = param_2[2];
  uStack_18 = param_2[3];
  uStack_14 = param_2[4];
  nlmsg_append(param_3,&local_24,0x14,0);
  return;
}
