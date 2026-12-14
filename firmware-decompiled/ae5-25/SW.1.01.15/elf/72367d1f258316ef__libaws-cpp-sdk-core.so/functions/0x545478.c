// 功能：通过密钥对 vtable 的 signature_length 返回签名字节长度；入参 param_1，并更新 p1+0x4c 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_pair_signature_length
// 地址：0x545478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_key_pair_signature_length(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("key_pair->vtable->signature_length && \"ECC KEY PAIR signature length must be included on the vtable\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/ecc.c"
                     ,0xa6);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x10))(param_1);
  return uVar1;
}
