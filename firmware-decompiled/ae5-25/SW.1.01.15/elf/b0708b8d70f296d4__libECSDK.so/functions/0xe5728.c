// 功能：通过过程链接表转发对 RAND_get_rand_method 的调用。
// 名称：RAND_get_rand_method
// 地址：0xe5728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_get_rand_method(void)

{
  RAND_METHOD *pRVar1;

  pRVar1 = RAND_get_rand_method();
  return pRVar1;
}
