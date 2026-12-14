// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、sprintf、getaddrinfo、socket、setsockopt，使用字符串 "%d"，并访问全局量 LAB_000226e0，根据条件分支处理。
// 名称：FUN_00022670
// 地址：0x22670
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

uint FUN_00022670(char *param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  uint __fd;
  uint uVar2;
  int *piVar3;
  char *param3;
  uint uVar4;
  addrinfo **ppaVar5;
  addrinfo *paVar6;
  undefined4 local_ec;
  undefined4 local_e8;
  addrinfo *local_e4;
  int local_e0 [2];
  char acStack_d8 [8];
  timeval local_d0;
  addrinfo local_c8;
  fd_set local_a8;

  local_ec = 1;
  local_e8 = 0x20000;
  if (param_1 == (char *)0x0) {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  else {
    local_c8.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_c8.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_c8.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_c8.ai_socktype = 1;
    local_c8.ai_addrlen = 0;
    local_c8.ai_flags = 0;
    local_c8.ai_family = 0;
    local_c8.ai_protocol = 6;
    sprintf(acStack_d8,"%d",param_2);
    iVar1 = getaddrinfo(param_1,acStack_d8,&local_c8,&local_e4);
    param0 = stderr;
    if (iVar1 == 0) {
      if (local_e4 != (addrinfo *)0x0) {
        paVar6 = local_e4;
        do {
          while (__fd = socket(paVar6->ai_family,paVar6->ai_socktype,paVar6->ai_protocol),
                __fd == 0xffffffff) {
LAB_000226e0:
            paVar6 = paVar6->ai_next;
            if (paVar6 == (addrinfo *)0x0) goto LAB_00022812;
          }
          iVar1 = setsockopt(__fd,1,2,&local_ec,4);
          if (iVar1 != -1) {
            uVar2 = fcntl64(__fd,3,0);
            fcntl64(__fd,4,uVar2 | 0x800);
            iVar1 = connect(__fd,paVar6->ai_addr,paVar6->ai_addrlen);
            if (iVar1 != -1) {
LAB_000227b0:
              freeaddrinfo(local_e4);
              iVar1 = setsockopt(__fd,6,1,&local_ec,4);
              if (iVar1 == -1) {
                perror("Could not set TCP_NODELAY on socket");
              }
              iVar1 = setsockopt(__fd,1,7,&local_e8,4);
              if (iVar1 == -1) {
                perror("Could not set send buffer for socket");
              }
              iVar1 = setsockopt(__fd,1,8,&local_e8,4);
              if (iVar1 == -1) {
                perror("Could not set receive buffer for socket");
                return __fd;
              }
              return __fd;
            }
            piVar3 = __errno_location();
            if (*piVar3 == 0x73) {
              ppaVar5 = &local_c8.ai_next;
              do {
                ppaVar5 = ppaVar5 + 1;
                *ppaVar5 = (addrinfo *)0x0;
              } while ((addrinfo **)(local_a8.fds_bits + 0x1f) != ppaVar5);
              local_d0.tv_usec = 0;
              uVar2 = __fd + 0x1f & (int)__fd >> 0x20;
              if (local_a8.fds_bits + 0x1f < ppaVar5) {
                uVar2 = __fd;
              }
              uVar4 = __fd & 0x1f;
              if (-1 < (int)-__fd) {
                uVar4 = -(-__fd & 0x1f);
              }
              local_a8.fds_bits[(int)uVar2 >> 5] =
                   1 << (uVar4 & 0xff) | local_a8.fds_bits[(int)uVar2 >> 5];
              local_d0.tv_sec = 5;
              iVar1 = select(__fd + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_d0);
              if (iVar1 == 1) {
                local_e0[1] = 4;
                getsockopt(__fd,1,4,local_e0,(socklen_t *)(local_e0 + 1));
                if (local_e0[0] == 0) goto LAB_000227b0;
              }
            }
            close(__fd);
            goto LAB_000226e0;
          }
          perror("setsockopt()");
          close(__fd);
          paVar6 = paVar6->ai_next;
        } while (paVar6 != (addrinfo *)0x0);
      }
LAB_00022812:
      freeaddrinfo(local_e4);
      if (1 < DAT_000374a8) {
        fprintf(stderr,"%s: Could not connect to %s:%d\n","socket_connect",param_1,param_2);
      }
    }
    else {
      param3 = gai_strerror(iVar1);
      fprintf(param0,"%s: getaddrinfo: %s\n","socket_connect",param3);
    }
  }
  return 0xffffffff;
}
