// 功能：功能未能确认。
// 名称：ECDSA_METHOD_set_flags
// 地址：0x208c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_METHOD_set_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = param_2 | 2;
  return;
}
