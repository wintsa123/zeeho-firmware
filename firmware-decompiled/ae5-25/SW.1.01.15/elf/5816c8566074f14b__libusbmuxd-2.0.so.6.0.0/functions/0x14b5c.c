// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、getaddrinfo、socket、setsockopt、perror，使用字符串 "%d"，并访问全局量 LAB_00014c1e，根据条件分支处理。
// 名称：FUN_00014b5c
// 地址：0x14b5c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00014b5c(char *param_1,undefined4 param_2)

{
  addrinfo **ppaVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  char *param3;
  addrinfo *paVar4;
  undefined4 local_50;
  addrinfo *local_4c;
  char acStack_48 [8];
  addrinfo local_40;

  local_40.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40.ai_addrlen = 0;
  local_50 = 1;
  local_40.ai_socktype = 1;
  local_40.ai_flags = 0x401;
  local_40.ai_family = 0;
  local_40.ai_protocol = 6;
  sprintf(acStack_48,"%d",param_2);
  if (param_1 == (char *)0x0) {
    param_1 = "localhost";
  }
  iVar2 = getaddrinfo(param_1,acStack_48,&local_40,&local_4c);
  param0 = stderr;
  if (iVar2 == 0) {
    paVar4 = local_4c;
    if (local_4c != (addrinfo *)0x0) {
      do {
        while (iVar2 = socket(paVar4->ai_family,paVar4->ai_socktype,paVar4->ai_protocol),
              iVar2 == -1) {
LAB_00014c1e:
          ppaVar1 = &paVar4->ai_next;
          paVar4 = *ppaVar1;
          if (*ppaVar1 == (addrinfo *)0x0) goto LAB_00014c26;
        }
        iVar3 = setsockopt(iVar2,1,2,&local_50,4);
        if (iVar3 == -1) {
          perror("setsockopt()");
          close(iVar2);
          paVar4 = paVar4->ai_next;
        }
        else {
          if ((paVar4->ai_family == 10) &&
             (iVar3 = setsockopt(iVar2,0x29,0x1a,&local_50,4), iVar3 == -1)) {
            perror("setsockopt() IPV6_V6ONLY");
          }
          iVar3 = bind(iVar2,paVar4->ai_addr,paVar4->ai_addrlen);
          if (-1 < iVar3) {
            iVar3 = listen(iVar2,100);
            if (-1 < iVar3) {
              freeaddrinfo(local_4c);
              return iVar2;
            }
            perror("listen()");
            close(iVar2);
            goto LAB_00014c1e;
          }
          perror("bind()");
          close(iVar2);
          paVar4 = paVar4->ai_next;
        }
      } while (paVar4 != (addrinfo *)0x0);
    }
LAB_00014c26:
    freeaddrinfo(local_4c);
  }
  else {
    param3 = gai_strerror(iVar2);
    fprintf(param0,"%s: getaddrinfo: %s\n","socket_create",param3);
  }
  return -1;
}
