// 功能：实现 svcudp_bufcreate：处理相关业务逻辑；调用 socket、dcgettext、perror、bindresvport、getsockname，使用字符串 "svcudp_create: socket creation problem"，并访问全局量 PTR_FUN_41e26468_1_41e61140，根据条件分支处理。
// 名称：svcudp_bufcreate
// 地址：0x41e26868
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

SVCXPRT * svcudp_bufcreate(int __sock,u_int __sendsz,u_int __recvsz)

{
  int iVar1;
  SVCXPRT *__xprt;
  uint *__ptr;
  caddr_t __addr;
  char *pcVar2;
  undefined4 uVar3;
  bool bVar4;
  uint __size;
  socklen_t local_38;
  int local_34;
  sockaddr_in local_30;

  local_38 = 0x10;
  if (__sock == -1) {
    __sock = socket(2,2,0x11);
    if (__sock < 0) {
      pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"svcudp_create: socket creation problem",5);
      perror(pcVar2);
      return (SVCXPRT *)0x0;
    }
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  local_30.sin_addr.s_addr = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.sin_zero._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.sin_zero._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30.sin_family = 2;
  local_30.sin_port = 0;
  iVar1 = bindresvport(__sock,&local_30);
  if (iVar1 == 0) {
    iVar1 = getsockname(__sock,(sockaddr *)&local_30,&local_38);
  }
  else {
    local_30.sin_port = 0;
    bind(__sock,(sockaddr *)&local_30,local_38);
    iVar1 = getsockname(__sock,(sockaddr *)&local_30,&local_38);
  }
  if (iVar1 == 0) {
    __xprt = malloc(0x134);
    __ptr = malloc(0x1b4);
    if (__recvsz < __sendsz) {
      __recvsz = __sendsz;
    }
    __size = __recvsz + 3 & 0xfffffffc;
    __addr = malloc(__size);
    if (__addr == (caddr_t)0x0 || (__xprt == (SVCXPRT *)0x0 || __ptr == (uint *)0x0)) {
      uVar3 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
      FUN_41db7a70(0,"%s: %s","svcudp_create",uVar3);
      free(__xprt);
      free(__ptr);
      free(__addr);
      __xprt = (SVCXPRT *)0x0;
    }
    else {
      *__ptr = __size;
      __xprt->xp_p1 = __addr;
      xdrmem_create((XDR *)(__ptr + 2),__addr,__size,XDR_DECODE);
      __xprt->xp_p2 = (caddr_t)__ptr;
      (__xprt->xp_verf).oa_base = (caddr_t)(__ptr + 8);
      __xprt->xp_ops = (xp_ops *)&PTR_FUN_41e26468_1_41e61140;
      __xprt->xp_port = local_30.sin_port << 8 | local_30.sin_port >> 8;
      __xprt->xp_sock = __sock;
      __ptr[0x6c] = 0;
      local_34 = 1;
      iVar1 = setsockopt(__sock,0,8,&local_34,4);
      if (iVar1 == 0) {
        local_34 = 0xff;
      }
      else {
        local_34 = 0;
      }
      memset(__xprt->xp_pad,local_34,0x100);
      xprt_register(__xprt);
    }
  }
  else {
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"svcudp_create - cannot getsockname",5);
    perror(pcVar2);
    __xprt = (SVCXPRT *)0x0;
    if (bVar4) {
      __xprt = (SVCXPRT *)0x0;
      close(__sock);
    }
  }
  return __xprt;
}
