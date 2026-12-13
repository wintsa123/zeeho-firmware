// 功能：逐字节比较两段内存 并返回调用结果。
// 名称：CRYPTO_THREADID_cmp
// 地址：0x1bdd50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_THREADID_cmp(CRYPTO_THREADID *a,CRYPTO_THREADID *b)

{
  int iVar1;

  iVar1 = memcmp(a,b,8);
  return iVar1;
}
