// 功能：实现 nl_socket_recv_pktinfo：查询、读取或获取所需数据；调用 setsockopt、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_socket_recv_pktinfo(%p…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_socket_recv_pktinfo
// 地址：0x1ea30
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_recv_pktinfo(void *param_1,undefined4 param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param7;
  undefined4 local_1c [2];

  if (*(int *)((int)param_1 + 0x18) == -1) {
    iVar1 = -3;
  }
  else {
    local_1c[0] = param_2;
    iVar1 = setsockopt(*(int *)((int)param_1 + 0x18),0x10e,3,local_1c,4);
    if (iVar1 < 0) {
      if (nl_debug < 4) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
      }
      else {
        piVar2 = __errno_location();
        param0 = stderr;
        iVar1 = *piVar2;
        param7 = (char *)nl_strerror_l(iVar1);
        fprintf(param0,
                "DBG<4>%20s:%-4u %s: nl_socket_recv_pktinfo(%p): setsockopt() failed with %d (%s)\n"
                ,"lib/socket.c",0x3a7,"nl_socket_recv_pktinfo",param_1,iVar1,param7);
        *piVar2 = iVar1;
      }
      iVar1 = nl_syserr2nlerr(iVar1);
      return -iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
