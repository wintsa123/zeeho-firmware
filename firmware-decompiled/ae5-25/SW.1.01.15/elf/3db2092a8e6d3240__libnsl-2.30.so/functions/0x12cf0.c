// 功能：通过过程链接表转发对 clntudp_create 的调用。
// 名称：clntudp_create
// 地址：0x12cf0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clntudp_create(sockaddr_in *__raddr,u_long __program,u_long __version,timeval __wait_resend
                       ,int *__sockp)

{
  timeval __wait_resend_00;
  CLIENT *pCVar1;

  __wait_resend_00.tv_usec = __wait_resend.tv_usec;
  __wait_resend_00.tv_sec = __wait_resend.tv_sec;
  pCVar1 = clntudp_create(__raddr,__program,__version,__wait_resend_00,__sockp);
  return pCVar1;
}
