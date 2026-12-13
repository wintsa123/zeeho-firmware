// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_ecc_key_pair_verify_signature
// 地址：0x545430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_key_pair_verify_signature(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x4c) + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("key_pair->vtable->verify_signature && \"ECC KEY PAIR verify signature must be included on the vtable\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/ecc.c"
                     ,0xa0);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0xc))(param_1,param_2,param_3);
  return uVar1;
}
