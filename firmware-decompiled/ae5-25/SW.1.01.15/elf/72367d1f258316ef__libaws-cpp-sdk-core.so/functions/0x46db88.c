// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_input_stream_get_status
// 地址：0x46db88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_input_stream_get_status(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (*(int *)(*(int *)(param_1 + 4) + 8) == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream && stream->vtable && stream->vtable->get_status",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                     ,0x36);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,param_2);
  return uVar1;
}
