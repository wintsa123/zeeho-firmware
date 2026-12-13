// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_ecc_key_pair_sign_message
// 地址：0x5453e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_key_pair_sign_message(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x4c) + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("key_pair->vtable->sign_message && \"ECC KEY PAIR sign message must be included on the vtable\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/ecc.c"
                     ,0x98);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 8))(param_1,param_2,param_3);
  return uVar1;
}
