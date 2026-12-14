// 功能：实现 nl_sendmsg：处理相关业务逻辑；调用 nlmsg_set_src、sendmsg、__errno_location、nl_strerror_l、fprintf，使用字符串 "DBG<4>%20s:%-4u %s: nl_sendmsg(%p): sendmsg()…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_sendmsg
// 地址：0x1cb5c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ssize_t nl_sendmsg(void *param_1,undefined4 param_2,msghdr *param_3)

{
  FILE *param0;
  int iVar1;
  ssize_t param5;
  int *piVar2;
  char *param7;
  int iVar3;

  if (*(int *)((int)param_1 + 0x18) < 0) {
    param5 = -3;
  }
  else {
    nlmsg_set_src(param_2,param_1);
    iVar3 = *(int *)((int)param_1 + 0x2c);
    if (*(code **)(iVar3 + 0x18) != (code *)0x0) {
      *(undefined4 *)(iVar3 + 0x70) = 6;
      iVar1 = (**(code **)(iVar3 + 0x18))(param_2,*(undefined4 *)(iVar3 + 0x44));
      *(undefined4 *)(iVar3 + 0x70) = 0xb;
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    param5 = sendmsg(*(int *)((int)param_1 + 0x18),param_3,0);
    if (param5 < 0) {
      if (nl_debug < 4) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
      }
      else {
        piVar2 = __errno_location();
        param0 = stderr;
        iVar3 = *piVar2;
        param7 = (char *)nl_strerror_l(iVar3);
        fprintf(param0,"DBG<4>%20s:%-4u %s: nl_sendmsg(%p): sendmsg() failed with %d (%s)\n",
                "lib/nl.c",0x159,"nl_sendmsg",param_1,iVar3,param7);
        *piVar2 = iVar3;
      }
      iVar3 = nl_syserr2nlerr(iVar3);
      return -iVar3;
    }
    if (3 < nl_debug) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: sent %d bytes\n","lib/nl.c",0x15e,"nl_sendmsg",param5);
      *piVar2 = iVar3;
      return param5;
    }
  }
  return param5;
}
