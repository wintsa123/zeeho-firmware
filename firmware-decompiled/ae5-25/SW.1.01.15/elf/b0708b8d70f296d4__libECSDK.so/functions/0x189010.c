// 功能：调用 strlen 计算字符串长度。
// 名称：x_IntToStr[abi:cxx11]
// 地址：0x189010
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_IntToStr[abi:cxx11](int) */

ECSDK_MARKUP * __thiscall ECSDK_MARKUP::x_IntToStr_abi_cxx11_(ECSDK_MARKUP *this,int param_1)

{
  size_t sVar1;
  char acStack_2c [32];

  sprintf(acStack_2c,"%d",param_1);
  *(ECSDK_MARKUP **)this = this + 8;
  sVar1 = strlen(acStack_2c);
  FUN_00188f14(this,acStack_2c,acStack_2c + sVar1);
  return this;
}
