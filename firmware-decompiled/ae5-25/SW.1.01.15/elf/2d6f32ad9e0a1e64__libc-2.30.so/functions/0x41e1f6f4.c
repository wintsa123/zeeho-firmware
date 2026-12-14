// 功能：实现 pmap_getmaps：处理相关业务逻辑；调用 FUN_41e25724、clnttcp_create、dcgettext、clnt_perror、__close_nocancel，使用字符串 "pmap_getmaps.c: rpc problem"，根据条件分支处理，返回处理结果。
// 名称：pmap_getmaps
// 地址：0x41e1f6f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

pmaplist * pmap_getmaps(sockaddr_in *__address)

{
  timeval tVar1;
  timeval tVar2;
  CLIENT *pCVar3;
  clnt_stat cVar4;
  char *pcVar5;
  pmaplist *local_28;
  int local_24;
  __time_t local_20;
  __suseconds_t _Stack_1c;

  __address->sin_port = 0x6f00;
  local_28 = (pmaplist *)0x0;
  local_20 = 0x3c;
  _Stack_1c = 0;
  local_24 = FUN_41e25724();
  if (local_24 == -1) {
    pCVar3 = clnttcp_create(__address,100000,2,&local_24,0x32,500);
    if (pCVar3 != (CLIENT *)0x0) {
      tVar2.tv_usec = _Stack_1c;
      tVar2.tv_sec = local_20;
      cVar4 = (*pCVar3->cl_ops->cl_call)
                        (pCVar3,4,xdr_void + 1,(caddr_t)0x0,xdr_pmaplist + 1,(caddr_t)&local_28,
                         tVar2);
      if (cVar4 != RPC_SUCCESS) {
        pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"pmap_getmaps.c: rpc problem",5);
        clnt_perror(pCVar3,pcVar5);
      }
      (*pCVar3->cl_ops->cl_destroy)(pCVar3);
    }
  }
  else {
    pCVar3 = clnttcp_create(__address,100000,2,&local_24,0x32,500);
    if (pCVar3 != (CLIENT *)0x0) {
      tVar1.tv_usec = _Stack_1c;
      tVar1.tv_sec = local_20;
      cVar4 = (*pCVar3->cl_ops->cl_call)
                        (pCVar3,4,xdr_void + 1,(caddr_t)0x0,xdr_pmaplist + 1,(caddr_t)&local_28,
                         tVar1);
      if (cVar4 != RPC_SUCCESS) {
        pcVar5 = (char *)dcgettext(&_libc_intl_domainname,"pmap_getmaps.c: rpc problem",5);
        clnt_perror(pCVar3,pcVar5);
      }
      (*pCVar3->cl_ops->cl_destroy)(pCVar3);
    }
    __close_nocancel(local_24);
  }
  __address->sin_port = 0;
  return local_28;
}
