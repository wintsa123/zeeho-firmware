// 功能：将 param_2 写入 param_1 偏移 4 处的字段。
// 名称：ECDSA_METHOD_set_sign
// 地址：0x208bf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_METHOD_set_sign(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
