// 功能：通过过程链接表转发对 CRYPTO_lock 的调用。
// 名称：CRYPTO_lock
// 地址：0xe1960
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_lock(int mode,int type,char *file,int line)

{
  CRYPTO_lock(mode,type,file,line);
  return;
}
