// 功能：实现 clntudp_bufcreate：处理相关业务逻辑；调用 __libc_clntudp_bufcreate，返回处理结果。
// 名称：clntudp_bufcreate
// 地址：0x41e24ecc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

CLIENT * clntudp_bufcreate(sockaddr_in *__raddr,u_long __program,u_long __version,
                          timeval __wait_resend,int *__sockp,u_int __sendsz,u_int __recvsz)

{
  CLIENT *pCVar1;

  pCVar1 = (CLIENT *)__libc_clntudp_bufcreate(__raddr);
  return pCVar1;
}
