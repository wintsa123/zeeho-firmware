// 功能：实现 nl_socket_set_nonblocking：设置、写入或发送数据；调用 fcntl、__errno_location、nl_strerror_l、fprintf、d，使用字符串 "DBG<4>%20s:%-4u %s: nl_socket_set_nonblocking…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_socket_set_nonblocking
// 地址：0x1e710
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_set_nonblocking(void *param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param7;

  if (*(int *)((int)param_1 + 0x18) == -1) {
    iVar1 = -3;
  }
  else {
    iVar1 = fcntl(*(int *)((int)param_1 + 0x18),4,0x800);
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
                "DBG<4>%20s:%-4u %s: nl_socket_set_nonblocking(%p): fcntl() failed with %d (%s)\n",
                "lib/socket.c",0x2c5,"nl_socket_set_nonblocking",param_1,iVar1,param7);
        *piVar2 = iVar1;
      }
      iVar1 = nl_syserr2nlerr(iVar1);
      return -iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
