// 功能：功能未能确认；可见对 aws_fatal_assert、aws_h1_chunk_destroy 的调用。
// 名称：aws_h1_chunk_complete_and_destroy
// 地址：0x430eb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_chunk_complete_and_destroy(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("chunk",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x238);
  }
  pcVar1 = *(code **)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  aws_h1_chunk_destroy(param_1);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2,param_3,uVar2);
  }
  return;
}
