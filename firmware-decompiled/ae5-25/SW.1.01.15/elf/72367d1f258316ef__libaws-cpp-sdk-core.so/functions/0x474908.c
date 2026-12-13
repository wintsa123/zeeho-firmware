// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_pkcs11_lib_sign
// 地址：0x474908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_pkcs11_lib_sign(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9,int param_10)

{
  undefined4 uVar1;

  if (*(int *)(param_10 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_signature->allocator == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pkcs11_lib.c"
                     ,0x52a);
  }
  if (param_4 == 0) {
    uVar1 = FUN_00474230(param_1,param_2,param_3,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  else if (param_4 == 3) {
    uVar1 = FUN_004745fc(param_1,param_2,param_3,param_5,param_6,param_7,param_9,param_10);
  }
  else {
    uVar1 = FUN_004710b0(0x434);
  }
  return uVar1;
}
