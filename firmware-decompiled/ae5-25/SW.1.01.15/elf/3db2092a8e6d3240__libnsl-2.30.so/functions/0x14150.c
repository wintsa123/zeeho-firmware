// 功能：实现 yp_update：设置、写入或发送数据；调用 yp_master、host2netname、__dcgettext、fputs、free，使用字符串 "yp_update: cannot convert host to netname "，并访问全局量 LAB_0001418c，根据条件分支处理。
// 名称：yp_update
// 地址：0x14150
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_update(char *param_1,char *param_2,uint param_3,char *param_4,int param_5,char *param_6,
             int param_7)

{
  int iVar1;
  CLIENT *__clnt;
  bool_t bVar2;
  AUTH *pAVar3;
  clnt_stat cVar4;
  char *pcVar5;
  xdrproc_t pxVar6;
  int local_154;
  char *local_150;
  sockaddr sStack_14c;
  char *local_13c;
  int local_138;
  char *pcStack_134;
  int local_130;
  char *local_12c;
  char acStack_128 [260];

  local_154 = 0;
  if ((param_4 == (char *)0x0 || (param_1 == (char *)0x0 || param_2 == (char *)0x0)) ||
     (param_6 == (char *)0x0 && param_3 != 3)) goto LAB_0001418c;
  local_138 = param_5;
  local_130 = param_7;
  local_12c = param_6;
  local_13c = param_2;
  pcStack_134 = param_4;
  iVar1 = yp_master(param_1,param_2,&local_150);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = host2netname(acStack_128,local_150,param_1);
  if (iVar1 == 0) {
    pcVar5 = (char *)__dcgettext(&_libc_intl_domainname,
                                 "yp_update: cannot convert host to netname\n",5);
    fputs(pcVar5,stderr);
    free(local_150);
    return 6;
  }
  __clnt = clnt_create(local_150,0x186bc,1,"tcp");
  free(local_150);
  if (__clnt == (CLIENT *)0x0) {
    clnt_pcreateerror("yp_update: clnt_create");
    return 2;
  }
  bVar2 = (*__clnt->cl_ops->cl_control)(__clnt,3,(char *)&sStack_14c);
  if (bVar2 == 0) {
    pcVar5 = (char *)__dcgettext(&_libc_intl_domainname,"yp_update: cannot get server address\n",5);
    fputs(pcVar5,stderr);
    return 2;
  }
  if (param_3 == 3) {
    pxVar6 = xdr_ypdelete_args + 1;
LAB_00014220:
    pAVar3 = authdes_create(acStack_128,0x3c,&sStack_14c,(des_block *)0x0);
    __clnt->cl_auth = pAVar3;
    if (pAVar3 == (AUTH *)0x0) {
      pAVar3 = authunix_create_default();
      __clnt->cl_auth = pAVar3;
    }
    while (cVar4 = (*__clnt->cl_ops->cl_call)
                             (__clnt,param_3,pxVar6,(caddr_t)&local_13c,xdr_u_int,
                              (caddr_t)&local_154,(timeval)0x19), cVar4 == RPC_AUTHERROR) {
      pAVar3 = __clnt->cl_auth;
      if ((pAVar3->ah_cred).oa_flavor != 3) {
        return 0xf;
      }
      (*pAVar3->ah_ops->ah_destroy)(pAVar3);
      pAVar3 = authunix_create_default();
      __clnt->cl_auth = pAVar3;
    }
    if (cVar4 != RPC_SUCCESS) {
      clnt_perror(__clnt,"yp_update: clnt_call");
      local_154 = 2;
    }
  }
  else {
    if (param_3 < 4) {
      if (param_3 - 1 < 2) {
        pxVar6 = xdr_ypupdate_args + 1;
        goto LAB_00014220;
      }
    }
    else if (param_3 == 4) {
      pxVar6 = xdr_ypupdate_args + 1;
      goto LAB_00014220;
    }
LAB_0001418c:
    local_154 = 1;
  }
  return local_154;
}
