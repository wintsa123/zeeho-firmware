// 功能：将调用转交给 BN_GENCB_set。
// 名称：FUN_0011073c
// 地址：0x11073c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0011073c(undefined4 param_1,undefined4 param_2)

{
  BN_GENCB_set(param_1,0x110555,param_2);
  return;
}
