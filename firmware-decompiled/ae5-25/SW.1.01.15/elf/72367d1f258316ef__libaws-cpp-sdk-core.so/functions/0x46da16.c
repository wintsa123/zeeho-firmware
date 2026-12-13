// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_input_stream_seek
// 地址：0x46da16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_input_stream_seek
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (**(int **)(param_1 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream && stream->vtable && stream->vtable->seek",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                     ,0xf);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,(code *)**(undefined4 **)(param_1 + 4),param_3,param_4,param_5);
  return uVar1;
}
