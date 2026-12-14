// 功能：向 HTTP/1 流添加分块编码尾部头：存在 HTTP/1 专属虚表槽时转调，其他流记录日志并返回错误 0x26
// 名称：aws_http1_stream_add_chunked_trailer
// 地址：0x44f65c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http1_stream_add_chunked_trailer(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http1_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x32d);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http1_stream->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x32e);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("trailing_headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x32f);
  }
  if (*(int *)(*param_1 + 0x14) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x805,
                 "id=%p: HTTP/1 stream only function invoked on other stream, ignoring call.",
                 param_1);
    }
    uVar3 = FUN_0044cc3c(0x26);
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x14))(param_1,param_2);
  }
  return uVar3;
}
