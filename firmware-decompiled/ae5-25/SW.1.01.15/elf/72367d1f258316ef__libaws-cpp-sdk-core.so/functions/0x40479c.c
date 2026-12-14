// 功能：按游标添加 string header：断言 headers 非空，构造 type=7 的 header 描述，调用 FUN_00403f94 拷贝 name/value 并 push_back。
// 名称：aws_event_stream_add_string_header_by_cursor
// 地址：0x40479c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_string_header_by_cursor
          (int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 local_b0 [128];
  undefined4 local_30;
  undefined2 local_1c;
  undefined1 local_1a;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x396);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x397);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.ptr != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x397);
  }
  if (param_2 < 0x80) {
    if (param_4 < 0x8000) {
      memset(local_b0,0,0x98);
      local_b0[0] = (undefined1)param_2;
      local_30 = 7;
      local_1c = (undefined2)param_4;
      local_1a = 1;
      uVar1 = FUN_00403f94(param_1,local_b0,param_3,param_2 & 0xff,param_5,param_4 & 0xffff,1);
    }
    else {
      uVar1 = FUN_00402330(0x1005);
    }
  }
  else {
    uVar1 = FUN_00402330(0x1005);
  }
  return uVar1;
}
