// 功能：读取 header 的 string 值：断言 header 非空，先转 bytebuf 再经 aws_event_stream_header_value_as_string 返回 C 字符串。
// 名称：aws_event_stream_header_value_as_string
// 地址：0x404e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_header_value_as_string(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x437);
  }
  aws_event_stream_header_value_as_bytebuf(param_1,param_2);
  return param_1;
}
