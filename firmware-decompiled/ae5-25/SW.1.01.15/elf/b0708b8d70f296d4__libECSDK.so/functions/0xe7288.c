// 功能：通过过程链接表转发对 ENGINE_get_DH 的调用。
// 名称：ENGINE_get_DH
// 地址：0xe7288
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH_METHOD * ENGINE_get_DH(ENGINE *e)

{
  DH_METHOD *pDVar1;

  pDVar1 = ENGINE_get_DH(e);
  return pDVar1;
}
