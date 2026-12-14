// 功能：实现 svcerr_noprog：处理相关业务逻辑；对传入参数执行基本运算并返回结果。
// 名称：svcerr_noprog
// 地址：0x41e25d6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svcerr_noprog(SVCXPRT *__xprt)

{
  rpc_msg rStack_40;

  rStack_40.ru.RM_cmb.cb_prog = (__xprt->xp_verf).oa_flavor;
  rStack_40.ru.RM_cmb.cb_vers = (u_long)(__xprt->xp_verf).oa_base;
  rStack_40.ru.RM_cmb.cb_proc = (__xprt->xp_verf).oa_length;
  rStack_40.rm_direction = REPLY;
  rStack_40.ru.RM_cmb.cb_cred.oa_flavor = 1;
  rStack_40.ru.RM_cmb.cb_rpcvers = 0;
  (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_40);
  return;
}
