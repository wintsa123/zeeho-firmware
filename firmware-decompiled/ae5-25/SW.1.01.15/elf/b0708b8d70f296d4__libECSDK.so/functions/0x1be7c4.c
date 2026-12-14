// 功能：实现 CRYPTO_remalloc：处理相关业务逻辑；调用 CRYPTO_free、CRYPTO_malloc，使用字符串 "mem.c"，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_remalloc
// 地址：0x1be7c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_remalloc(void *addr,int num,char *file,int line)

{
  void *pvVar1;

  if (addr != (void *)0x0) {
    CRYPTO_free(addr);
  }
  pvVar1 = CRYPTO_malloc(num,"mem.c",0x1bb);
  return pvVar1;
}
