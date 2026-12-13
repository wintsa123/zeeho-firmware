// 功能：通过过程链接表转发对 CRYPTO_malloc 的调用。
// 名称：CRYPTO_malloc
// 地址：0x1955c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;

  pvVar1 = CRYPTO_malloc(num,file,line);
  return pvVar1;
}
