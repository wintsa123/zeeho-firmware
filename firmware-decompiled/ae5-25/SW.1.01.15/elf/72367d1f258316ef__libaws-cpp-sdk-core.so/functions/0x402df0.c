// 功能：计算编码全部 header 所需缓冲区长度：遍历 header 数组，累加 name_len 字段、name 字节、类型字符串长度前缀与 value 字节数等，溢出时断言。
// 名称：aws_event_stream_compute_headers_required_buffer_len
// 地址：0x402df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_compute_headers_required_buffer_len(int param_1)

{
  int iVar1;
  byte *local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;

  if ((param_1 == 0) || (iVar1 = FUN_00402828(param_1), iVar1 == 0)) {
    local_14 = 0;
  }
  else {
    local_10 = FUN_00402828(param_1);
    local_14 = 0;
    for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
      local_18 = (byte *)0x0;
      FUN_004028f0(param_1,&local_18,local_c);
      iVar1 = FUN_00402474(local_14,1,&local_14);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!aws_add_size_checked(headers_len, sizeof(header->header_name_len), &headers_len) && \"integer overflow occurred computing total headers length.\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                         ,0x86);
      }
      iVar1 = FUN_00402474(local_14,*local_18 + 1,&local_14);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!aws_add_size_checked(headers_len, header->header_name_len + 1, &headers_len) && \"integer overflow occurred computing total headers length.\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                         ,0x89);
      }
      if (((*(int *)(local_18 + 0x80) == 7) || (*(int *)(local_18 + 0x80) == 6)) &&
         (iVar1 = FUN_00402474(local_14,2,&local_14), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!aws_add_size_checked(headers_len, sizeof(header->header_value_len), &headers_len) && \"integer overflow occurred computing total headers length.\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                         ,0x8f);
      }
      if (((*(int *)(local_18 + 0x80) != 1) && (*(int *)(local_18 + 0x80) != 0)) &&
         (iVar1 = FUN_00402474(local_14,*(undefined2 *)(local_18 + 0x94),&local_14), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!aws_add_size_checked(headers_len, header->header_value_len, &headers_len) && \"integer overflow occurred computing total headers length.\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                         ,0x96);
      }
    }
  }
  return local_14;
}
