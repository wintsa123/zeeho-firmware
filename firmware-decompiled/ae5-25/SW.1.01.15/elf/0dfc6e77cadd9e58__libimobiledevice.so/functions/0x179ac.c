// 功能：实现 socket_check_fd：检查条件或比较数据并返回判断结果；调用 fprintf、select、__errno_location、strerror，使用字符串 "ERROR: invalid fd in check_fd %d "，并访问全局量 DAT_0003ab04，根据条件分支处理。
// 名称：socket_check_fd
// 地址：0x179ac
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int socket_check_fd(uint param_1,int param_2,uint param_3)

{
  FILE *param0;
  int *piVar1;
  int __errnum;
  char *param3;
  __fd_mask *p_Var2;
  __fd_mask *__writefds;
  int iVar3;
  __fd_mask *__exceptfds;
  timeval *__timeout;
  timeval local_b0;
  uint auStack_a8 [33];

  if ((int)param_1 < 1) {
    if (1 < DAT_0003ab04) {
      fprintf(stderr,"ERROR: invalid fd in check_fd %d\n",param_1);
    }
    return -1;
  }
  iVar3 = 0;
  p_Var2 = (__fd_mask *)auStack_a8;
  do {
    iVar3 = iVar3 + 1;
    *p_Var2 = 0;
    p_Var2 = p_Var2 + 1;
  } while (iVar3 != 0x20);
  auStack_a8[(int)param_1 >> 5] = 1 << (param_1 & 0x1f) | auStack_a8[(int)param_1 >> 5];
  __timeout = (timeval *)0x0;
  if (param_3 != 0) {
    local_b0.tv_sec = param_3 / 1000;
    local_b0.tv_usec = (param_3 % 1000) * 1000;
    __timeout = &local_b0;
  }
  do {
    do {
      if (param_2 == 1) {
        __exceptfds = (__fd_mask *)0x0;
        p_Var2 = (__fd_mask *)0x0;
        __writefds = (__fd_mask *)auStack_a8;
      }
      else if (param_2 == 2) {
        p_Var2 = (__fd_mask *)0x0;
        __writefds = (__fd_mask *)0x0;
        __exceptfds = (__fd_mask *)auStack_a8;
      }
      else {
        if (param_2 != 0) {
          return -1;
        }
        p_Var2 = (__fd_mask *)auStack_a8;
        __writefds = (__fd_mask *)0x0;
        __exceptfds = (__fd_mask *)0x0;
      }
      iVar3 = select(param_1 + 1,(fd_set *)p_Var2,(fd_set *)__writefds,(fd_set *)__exceptfds,
                     __timeout);
      if (-1 < iVar3) {
        return iVar3;
      }
      piVar1 = __errno_location();
      param0 = stderr;
      __errnum = *piVar1;
      if (__errnum != 4) {
        if (__errnum == 0xb) {
          if (DAT_0003ab04 < 2) {
            return iVar3;
          }
          fprintf(stderr,"%s: EAGAIN\n","socket_check_fd");
          return iVar3;
        }
        if (DAT_0003ab04 < 2) {
          return -1;
        }
        param3 = strerror(__errnum);
        fprintf(param0,"%s: select failed: %s\n","socket_check_fd",param3);
        return -1;
      }
    } while (DAT_0003ab04 < 2);
    fprintf(stderr,"%s: EINTR\n","socket_check_fd");
  } while( true );
}
