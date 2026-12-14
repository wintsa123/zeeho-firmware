// 功能：通过密钥对 vtable 的 derive_pub_key 从私钥派生公钥；入参 param_1，并更新 p1+0x4c 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_pair_derive_public_key
// 地址：0x5453a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_key_pair_derive_public_key(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x4c) + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("key_pair->vtable->derive_pub_key && \"ECC KEY PAIR derive function must be included on the vtable\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/ecc.c"
                     ,0x90);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 4))(param_1);
  return uVar1;
}
