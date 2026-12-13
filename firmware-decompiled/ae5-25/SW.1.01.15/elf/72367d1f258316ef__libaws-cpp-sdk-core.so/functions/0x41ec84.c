// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_signable_get_payload_stream
// 地址：0x41ec84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signable_get_payload_stream(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) || (*(int *)(*(int *)(param_1 + 8) + 8) == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("signable && signable->vtable && signable->vtable->get_payload_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/signable.c"
                     ,0x2a);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 8))(param_1,param_2);
  return uVar1;
}
