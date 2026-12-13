// 功能：功能未能确认；可见对 aws_byte_cursor_from_array、aws_event_stream_add_uuid_header_by_cursor 的调用。
// 名称：aws_event_stream_add_uuid_header
// 地址：0x404abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_uuid_header
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  aws_byte_cursor_from_array(&local_10,param_2,param_3);
  aws_byte_cursor_from_array(&local_18,param_4,0x10);
  uVar1 = aws_event_stream_add_uuid_header_by_cursor(param_1,local_10,uStack_c,local_18,local_14);
  return uVar1;
}
