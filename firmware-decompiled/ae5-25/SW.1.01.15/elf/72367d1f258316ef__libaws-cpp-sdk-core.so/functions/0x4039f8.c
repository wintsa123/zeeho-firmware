// 功能：读取消息 CRC：按 total_len 定位尾部 4 字节并用 aws_byte_cursor_read_be32 取出 message_crc。
// 名称：aws_event_stream_message_message_crc
// 地址：0x4039f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_message_crc(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [12];
  int local_1c;
  undefined4 local_14;
  undefined1 auStack_10 [8];

  local_1c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x204);
  }
  aws_byte_cursor_from_buf(auStack_10,param_1 + 4);
  iVar1 = aws_event_stream_message_total_length(local_1c);
  aws_byte_cursor_advance(auStack_28,auStack_10,iVar1 + -4);
  local_14 = 0;
  aws_byte_cursor_read_be32(auStack_10,&local_14);
  return local_14;
}
