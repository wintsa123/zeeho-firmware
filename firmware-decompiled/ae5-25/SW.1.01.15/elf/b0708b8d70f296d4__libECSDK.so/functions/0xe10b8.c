// 功能：通过过程链接表转发对 ENGINE_get_RAND 的调用。
// 名称：ENGINE_get_RAND
// 地址：0xe10b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RAND_METHOD * ENGINE_get_RAND(ENGINE *e)

{
  RAND_METHOD *pRVar1;

  pRVar1 = ENGINE_get_RAND(e);
  return pRVar1;
}
