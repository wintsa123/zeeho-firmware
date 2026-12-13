// 功能：功能未能确认；可见函数指针操作。
// 名称：GENERAL_NAME_dup
// 地址：0x1eb270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAME * GENERAL_NAME_dup(GENERAL_NAME *a)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = (GENERAL_NAME *)(*(code *)&LAB_000e2eb4)(i2d_GENERAL_NAME,d2i_GENERAL_NAME,a);
  return pGVar1;
}
