// 功能：通过过程链接表转发对 DHparams_dup 的调用。
// 名称：DHparams_dup
// 地址：0xde840
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * DHparams_dup(DH *param_1)

{
  DH *pDVar1;

  pDVar1 = DHparams_dup(param_1);
  return pDVar1;
}
