// 功能：通过过程链接表转发对 ENGINE_get_DSA 的调用。
// 名称：ENGINE_get_DSA
// 地址：0xe7528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_METHOD * ENGINE_get_DSA(ENGINE *e)

{
  DSA_METHOD *pDVar1;

  pDVar1 = ENGINE_get_DSA(e);
  return pDVar1;
}
