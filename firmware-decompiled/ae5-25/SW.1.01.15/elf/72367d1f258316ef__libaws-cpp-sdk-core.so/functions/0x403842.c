// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_cursor_advance 的调用。
// 名称：aws_event_stream_message_total_length
// 地址：0x403842
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_total_length(int param_1)

{
  undefined1 auStack_28 [12];
  int local_1c;
  undefined4 local_14;
  undefined1 auStack_10 [8];

  local_1c = param_1;
  aws_byte_cursor_from_buf(auStack_10,param_1 + 4);
  aws_byte_cursor_advance(auStack_28,auStack_10,0);
  local_14 = 0;
  aws_byte_cursor_read_be32(auStack_10,&local_14);
  return local_14;
}
