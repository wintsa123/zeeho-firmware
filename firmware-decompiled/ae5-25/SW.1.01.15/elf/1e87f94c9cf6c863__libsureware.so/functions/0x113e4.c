// 功能：通过过程链接表转发对 CRYPTO_lock 的调用。
// 名称：CRYPTO_lock
// 地址：0x113e4
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
  CRYPTO_lock(mode,type,file,line);
  return;
}
