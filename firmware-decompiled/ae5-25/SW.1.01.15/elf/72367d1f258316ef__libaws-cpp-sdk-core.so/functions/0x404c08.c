// 功能：添加 bytebuf header：断言 headers 非空，构造 type=6 的 header 描述，调用 FUN_00403f94 拷贝 name 与 value 内容后 push_back。
// 名称：aws_event_stream_add_bytebuf_header
// 地址：0x404c08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_bytebuf_header
          (int param_1,int param_2,char param_3,undefined4 param_4,short param_5,char param_6)

{
  undefined4 uVar1;
  char local_a0 [128];
  undefined4 local_20;
  short local_c;
  char local_a;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x403);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00595b44,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x404);
  }
  if (param_3 < '\0') {
    uVar1 = FUN_00402330(0x1005);
  }
  else if (param_5 < 0) {
    uVar1 = FUN_00402330(0x1005);
  }
  else {
    memset(local_a0,0,0x98);
    local_20 = 6;
    local_c = param_5;
    local_a = param_6;
    local_a0[0] = param_3;
    uVar1 = FUN_00403f94(param_1,local_a0,param_2,param_3,param_4,param_5,(int)param_6);
  }
  return uVar1;
}
