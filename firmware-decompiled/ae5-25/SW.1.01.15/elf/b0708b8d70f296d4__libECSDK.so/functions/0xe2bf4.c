// 功能：通过过程链接表转发对 CRYPTO_dbg_malloc 的调用。
// 名称：CRYPTO_dbg_malloc
// 地址：0xe2bf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_dbg_malloc(void *addr,int num,char *file,int line,int before_p)

{
  CRYPTO_dbg_malloc(addr,num,file,line,before_p);
  return;
}
