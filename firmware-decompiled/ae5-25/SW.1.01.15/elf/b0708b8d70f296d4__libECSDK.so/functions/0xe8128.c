// 功能：通过过程链接表转发对 CRYPTO_realloc_clean 的调用。
// 名称：CRYPTO_realloc_clean
// 地址：0xe8128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc_clean(void *addr,int old_num,int num,char *file,int line)

{
  void *pvVar1;

  pvVar1 = CRYPTO_realloc_clean(addr,old_num,num,file,line);
  return pvVar1;
}
