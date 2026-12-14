// 功能：实现 svc_sendreply：处理相关业务逻辑；返回处理结果。
// 名称：svc_sendreply
// 地址：0x41e25c7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t svc_sendreply(SVCXPRT *__xprt,xdrproc_t __xdr_results,caddr_t __xdr_location)

{
  bool_t bVar1;
  rpc_msg rStack_40;

  rStack_40.ru.RM_cmb.cb_prog = (__xprt->xp_verf).oa_flavor;
  rStack_40.ru.RM_cmb.cb_vers = (u_long)(__xprt->xp_verf).oa_base;
  rStack_40.ru.RM_cmb.cb_proc = (__xprt->xp_verf).oa_length;
  rStack_40.rm_direction = REPLY;
  rStack_40.ru.RM_cmb.cb_rpcvers = 0;
  rStack_40.ru.RM_cmb.cb_cred.oa_flavor = 0;
  rStack_40.ru.RM_cmb.cb_cred.oa_base = __xdr_location;
  rStack_40.ru.RM_cmb.cb_cred.oa_length = (u_int)__xdr_results;
  bVar1 = (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_40);
  return bVar1;
}
