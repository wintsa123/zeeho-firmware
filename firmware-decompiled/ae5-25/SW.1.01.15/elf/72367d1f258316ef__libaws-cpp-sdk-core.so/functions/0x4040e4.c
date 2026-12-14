// 功能：在调用方提供的内存中构造 string header：断言 name<=127、value<=32767，清零 0x98 字节并填 name_len/name、type=7、value 长度与内容。
// 名称：aws_event_stream_create_string_header
// 地址：0x4040e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_event_stream_create_string_header
                 (void *param_1,uint param_2,void *param_3,uint param_4,undefined4 param_5)

{
  undefined1 local_a8;
  undefined1 auStack_a7 [127];
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_14;

  if (0x7f < param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.len <= ((127))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x2d2);
  }
  if (0x7fff < param_4) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value.len <= (32767)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x2d3);
  }
  memset(&local_a8,0,0x98);
  local_a8 = (undefined1)param_2;
  local_28 = 7;
  local_24 = param_5;
  local_14 = (undefined2)param_4;
  memcpy(auStack_a7,param_3,param_2);
  memcpy(param_1,&local_a8,0x98);
  return param_1;
}
