// 功能：将调用转交给 FUN_00545172。
// 名称：aws_ecc_key_pair_acquire
// 地址：0x545716
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_ecc_key_pair_acquire(int param_1)

{
  FUN_00545172(param_1 + 4,1);
  return;
}
