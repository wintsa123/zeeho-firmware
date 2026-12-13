// 功能：功能未能确认。
// 名称：svcerr_weakauth
// 地址：0x41e25d50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svcerr_weakauth(SVCXPRT *__xprt)

{
  rpc_msg rStack_38;

  rStack_38.rm_direction = REPLY;
  rStack_38.ru.RM_cmb.cb_rpcvers = 1;
  rStack_38.ru.RM_cmb.cb_prog = 1;
  rStack_38.ru.RM_cmb.cb_vers = 5;
  (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_38);
  return;
}
