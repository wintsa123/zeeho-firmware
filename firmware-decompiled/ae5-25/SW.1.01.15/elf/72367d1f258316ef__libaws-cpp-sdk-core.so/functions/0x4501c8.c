// 功能：激活 HTTP 流：校验流、连接及客户端角色后调用流虚表的激活函数
// 名称：aws_http_stream_activate
// 地址：0x4501c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_activate(int *param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x43b);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x43c);
  }
  if (*(int *)(*param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->vtable->activate",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x43d);
  }
  cVar1 = aws_http_connection_is_client(param_1[2]);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_http_connection_is_client(stream->owning_connection)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x43f);
  }
  uVar2 = (**(code **)(*param_1 + 8))(param_1);
  return uVar2;
}
