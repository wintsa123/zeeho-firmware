// 功能：实现 svcunix_create：初始化、分配或创建对象并建立所需关联；调用 socket、dcgettext、perror、memset、strlen，使用字符串 "svc_unix.c - AF_UNIX socket creation problem"，并访问全局量 PTR_LAB_41e231d0_1_41e610a0，根据条件分支处理。
// 名称：svcunix_create
// 地址：0x41e2344c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

SVCXPRT * svcunix_create(int __sock,u_int __sendsize,u_int __recvsize,char *__path)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  u_int *__ptr;
  SVCXPRT *__xprt;
  char *pcVar5;
  undefined4 uVar6;
  bool bVar7;
  socklen_t local_94;
  sockaddr local_90 [7];

  local_94 = 0x10;
  if (__sock == -1) {
    __sock = socket(1,1,0);
    if (__sock < 0) {
      pcVar5 = (char *)dcgettext(&_libc_intl_domainname,
                                 "svc_unix.c - AF_UNIX socket creation problem",5);
      perror(pcVar5);
      return (SVCXPRT *)0x0;
    }
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  memset(local_90,0,0x6e);
  local_90[0].sa_family = 1;
  sVar3 = strlen(__path);
  memcpy(local_90[0].sa_data,__path,sVar3 + 1);
  local_94 = sVar3 + 3;
  bind(__sock,local_90,local_94);
  iVar4 = getsockname(__sock,local_90,&local_94);
  if ((iVar4 == 0) && (iVar4 = listen(__sock,0x80), iVar4 == 0)) {
    __ptr = malloc(8);
    __xprt = malloc(0x134);
    if (__ptr == (u_int *)0x0 || __xprt == (SVCXPRT *)0x0) {
      uVar6 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
      FUN_41db7a70(0,"%s: %s","svcunix_create",uVar6);
      free(__ptr);
      free(__xprt);
      __xprt = (SVCXPRT *)0x0;
    }
    else {
      __xprt->xp_p2 = (caddr_t)0x0;
      __xprt->xp_p1 = (caddr_t)__ptr;
      uVar2 = _null_auth._8_4_;
      uVar1 = _null_auth._4_4_;
      uVar6 = _null_auth._0_4_;
      *__ptr = __sendsize;
      __ptr[1] = __recvsize;
      (__xprt->xp_verf).oa_flavor = uVar6;
      (__xprt->xp_verf).oa_base = (caddr_t)uVar1;
      (__xprt->xp_verf).oa_length = uVar2;
      __xprt->xp_sock = __sock;
      __xprt->xp_ops = (xp_ops *)&PTR_LAB_41e231d0_1_41e610a0;
      __xprt->xp_port = 0xffff;
      xprt_register(__xprt);
    }
  }
  else {
    pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"svc_unix.c - cannot getsockname or listen",5)
    ;
    perror(pcVar5);
    __xprt = (SVCXPRT *)0x0;
    if (bVar7) {
      close(__sock);
      return (SVCXPRT *)0x0;
    }
  }
  return __xprt;
}
