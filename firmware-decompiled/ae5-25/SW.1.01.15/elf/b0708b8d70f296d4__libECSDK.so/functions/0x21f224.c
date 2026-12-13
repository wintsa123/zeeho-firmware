// 功能：功能未能确认；可见对 ec_GFp_simple_group_copy 的调用。
// 名称：ec_GFp_nist_group_copy
// 地址：0x21f224
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_nist_group_copy(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  ec_GFp_simple_group_copy();
  return;
}
