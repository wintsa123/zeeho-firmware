// 功能：实现 nl_sendto：处理相关业务逻辑；调用 sendto、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_sendto(%p): sendto() f…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_sendto
// 地址：0x1cab4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ssize_t nl_sendto(void *param_1,void *param_2,size_t param_3)

{
  FILE *param0;
  ssize_t sVar1;
  int *piVar2;
  char *param7;
  int iVar3;

  if (param_2 == (void *)0x0) {
    sVar1 = -7;
  }
  else if (*(int *)((int)param_1 + 0x18) < 0) {
    sVar1 = -3;
  }
  else {
    sVar1 = sendto(*(int *)((int)param_1 + 0x18),param_2,param_3,0,(sockaddr *)((int)param_1 + 0xc),
                   0xc);
    if (sVar1 < 0) {
      if (nl_debug < 4) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
      }
      else {
        piVar2 = __errno_location();
        param0 = stderr;
        iVar3 = *piVar2;
        param7 = (char *)nl_strerror_l(iVar3);
        fprintf(param0,"DBG<4>%20s:%-4u %s: nl_sendto(%p): sendto() failed with %d (%s)\n",
                "lib/nl.c",0x11c,"nl_sendto",param_1,iVar3,param7);
        *piVar2 = iVar3;
      }
      iVar3 = nl_syserr2nlerr(iVar3);
      return -iVar3;
    }
  }
  return sVar1;
}
