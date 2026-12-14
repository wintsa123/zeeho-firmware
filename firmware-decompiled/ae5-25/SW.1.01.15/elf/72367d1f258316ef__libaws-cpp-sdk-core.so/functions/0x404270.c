// 功能：按游标添加 bool header：断言 headers 非空，在栈上构造 0x98 字节 header 描述（type=0/1 表示 false/true），调用 FUN_0040272c 入列表。
// 名称：aws_event_stream_add_bool_header_by_cursor
// 地址：0x404270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_bool_header_by_cursor(int param_1,uint param_2,void *param_3,byte param_4)

{
  undefined4 uVar1;
  undefined1 local_a0;
  undefined1 auStack_9f [127];
  uint local_20;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x305);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x306);
  }
  if (param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.ptr != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x306);
  }
  if (param_2 < 0x80) {
    memset(&local_a0,0,0x98);
    local_a0 = (undefined1)param_2;
    local_20 = (uint)(param_4 ^ 1);
    memcpy(auStack_9f,param_3,param_2);
    uVar1 = FUN_0040272c(param_1,&local_a0);
  }
  else {
    uVar1 = FUN_00402330(0x1005);
  }
  return uVar1;
}
