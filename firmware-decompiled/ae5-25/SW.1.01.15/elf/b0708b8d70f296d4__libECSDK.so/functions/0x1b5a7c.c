// 功能：实现 RSA_new：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_000e8bf0，返回处理结果。
// 名称：RSA_new
// 地址：0x1b5a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new(void)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000e8bf0)(0);
  return pRVar1;
}
