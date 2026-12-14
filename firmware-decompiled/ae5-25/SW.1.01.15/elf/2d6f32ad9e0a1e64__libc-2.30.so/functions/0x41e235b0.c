// 功能：实现 svcunixfd_create：初始化、分配或创建对象并建立所需关联；调用 malloc、dcgettext、FUN_41db7a70、free、xdrrec_create，使用字符串 "out of memory "，并访问全局量 LAB_41e232c8_1，根据条件分支处理。
// 名称：svcunixfd_create
// 地址：0x41e235b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

SVCXPRT * svcunixfd_create(int param_1,u_int param_2,u_int param_3)

{
  SVCXPRT *__xprt;
  caddr_t __ptr;
  undefined4 uVar1;

  __xprt = malloc(0x134);
  __ptr = malloc(0x1b0);
  if (__xprt == (SVCXPRT *)0x0 || __ptr == (caddr_t)0x0) {
    uVar1 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_41db7a70(0,"%s: %s","svc_unix: makefd_xprt",uVar1);
    free(__xprt);
    free(__ptr);
    __xprt = (SVCXPRT *)0x0;
  }
  else {
    __ptr[0] = '\x02';
    __ptr[1] = '\0';
    __ptr[2] = '\0';
    __ptr[3] = '\0';
    xdrrec_create((XDR *)(__ptr + 8),param_2,param_3,(caddr_t)__xprt,FUN_41e2337c + 1,
                  (__writeit *)&LAB_41e232c8_1);
    __xprt->xp_p2 = (caddr_t)0x0;
    __xprt->xp_p1 = __ptr;
    (__xprt->xp_verf).oa_base = __ptr + 0x20;
    __xprt->xp_addrlen = 0;
    __xprt->xp_port = 0;
    __xprt->xp_sock = param_1;
    __xprt->xp_ops = (xp_ops *)&PTR_LAB_41e2328c_1_41e61088;
    xprt_register(__xprt);
  }
  return __xprt;
}
