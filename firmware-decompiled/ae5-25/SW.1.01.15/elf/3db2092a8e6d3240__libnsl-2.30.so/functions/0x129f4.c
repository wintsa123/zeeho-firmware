// 功能：通过过程链接表转发对 authdes_create 的调用。
// 名称：authdes_create
// 地址：0x129f4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authdes_create(char *__servername,u_int __window,sockaddr *__syncaddr,des_block *__ckey)

{
  AUTH *pAVar1;

  pAVar1 = authdes_create(__servername,__window,__syncaddr,__ckey);
  return pAVar1;
}
