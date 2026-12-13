// 功能：功能未能确认；可见对 aws_io_library_init、aws_register_error_info 的调用。
// 名称：aws_event_stream_library_init
// 地址：0x402d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_library_init(undefined4 param_1)

{
  if (DAT_006893bc != '\x01') {
    DAT_006893bc = '\x01';
    aws_io_library_init(param_1);
    aws_register_error_info(&DAT_00671d64);
    aws_register_log_subject_info_list(&DAT_00671d9c);
  }
  return;
}
