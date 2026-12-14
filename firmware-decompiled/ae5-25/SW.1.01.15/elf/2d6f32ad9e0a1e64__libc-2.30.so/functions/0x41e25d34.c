// 功能：实现 svcerr_auth：处理相关业务逻辑；对传入参数执行基本运算并返回结果。
// 名称：svcerr_auth
// 地址：0x41e25d34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svcerr_auth(SVCXPRT *__xprt,auth_stat __why)

{
  rpc_msg rStack_38;

  rStack_38.rm_direction = REPLY;
  rStack_38.ru.RM_cmb.cb_rpcvers = 1;
  rStack_38.ru.RM_cmb.cb_prog = 1;
  rStack_38.ru.RM_cmb.cb_vers = __why;
  (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_38);
  return;
}
