// 功能：实现 DSAparams_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：DSAparams_dup
// 地址：0x1cbf60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA * DSAparams_dup(DSA *x)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)(*(code *)&LAB_000e0af0)(DSAparams_it,x);
  return pDVar1;
}
