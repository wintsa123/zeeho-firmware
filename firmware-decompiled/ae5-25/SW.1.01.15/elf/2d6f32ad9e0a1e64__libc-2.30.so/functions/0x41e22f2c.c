// 功能：实现 clntunix_create：初始化、分配或创建对象并建立所需关联；调用 malloc、__rpc_thread_createerr、dcgettext、FUN_41db7a70、socket，使用字符串 "out of memory "，并访问全局量 LAB_41e2304c，根据条件分支处理。
// 名称：clntunix_create
// 地址：0x41e22f2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

CLIENT * clntunix_create(sockaddr_un *__raddr,u_long __program,u_long __version,int *__sockp,
                        u_int __sendsz,u_int __recvsz)

{
  int *__tcp_handle;
  CLIENT *__ptr;
  bool_t bVar1;
  AUTH *pAVar2;
  size_t sVar3;
  rpc_createerr *prVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  XDR *__xdrs;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rpc_msg local_50;

  __tcp_handle = malloc(0xc4);
  __ptr = malloc(0xc);
  if (__ptr == (CLIENT *)0x0 || __tcp_handle == (int *)0x0) {
    prVar4 = __rpc_thread_createerr();
    uVar5 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_41db7a70(0,"%s: %s","clntunix_create",uVar5);
    prVar4->cf_stat = RPC_SYSTEMERROR;
    (prVar4->cf_error).ru.RE_errno = 0xc;
    goto LAB_41e2304c;
  }
  iVar6 = *__sockp;
  if (iVar6 < 0) {
    iVar6 = socket(1,1,0);
    *__sockp = iVar6;
    sVar3 = strlen(__raddr->sun_path);
    if ((-1 < iVar6) && (iVar6 = connect(iVar6,(sockaddr *)__raddr,sVar3 + 3), -1 < iVar6)) {
      __tcp_handle[1] = 1;
      iVar6 = *__sockp;
      goto LAB_41e22f68;
    }
    prVar4 = __rpc_thread_createerr();
    prVar4->cf_stat = RPC_SYSTEMERROR;
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (prVar4->cf_error).ru.RE_errno = *(int *)((undefined *)0x8 + iVar6);
    iVar6 = *__sockp;
    if (iVar6 == -1) goto LAB_41e2304c;
  }
  else {
    __tcp_handle[1] = 0;
LAB_41e22f68:
    *__tcp_handle = iVar6;
    __tcp_handle[3] = 0;
    __tcp_handle[4] = 0;
    memcpy(__tcp_handle + 5,__raddr,0x6e);
    __xdrs = (XDR *)(__tcp_handle + 0x2b);
    local_50.rm_xid = FUN_41e235b4();
    local_50.rm_direction = CALL;
    local_50.ru.RM_cmb.cb_rpcvers = 2;
    local_50.ru.RM_cmb.cb_prog = __program;
    local_50.ru.RM_cmb.cb_vers = __version;
    xdrmem_create(__xdrs,(caddr_t)(__tcp_handle + 0x24),0x18,XDR_ENCODE);
    bVar1 = xdr_callhdr(__xdrs,&local_50);
    if (bVar1 != 0) {
      iVar6 = (**(code **)(__tcp_handle[0x2c] + 0x10))(__xdrs);
      pcVar7 = *(code **)(__tcp_handle[0x2c] + 0x1c);
      __tcp_handle[0x2a] = iVar6;
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(__xdrs);
      }
      xdrrec_create(__xdrs,__sendsz,__recvsz,(caddr_t)__tcp_handle,FUN_41e22e08 + 1,
                    (__writeit *)&LAB_41e22dc0_1);
      __ptr->cl_ops = (clnt_ops *)&PTR_FUN_41e22b68_1_41e61070;
      __ptr->cl_private = (caddr_t)__tcp_handle;
      pAVar2 = authnone_create();
      __ptr->cl_auth = pAVar2;
      return __ptr;
    }
    if (__tcp_handle[1] == 0) goto LAB_41e2304c;
    iVar6 = *__sockp;
  }
  close(iVar6);
LAB_41e2304c:
  free(__tcp_handle);
  free(__ptr);
  return (CLIENT *)0x0;
}
