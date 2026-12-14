// 功能：清理 AWS event stream 库：注销错误/日志主题信息并清理 IO 库全局状态。
// 名称：aws_event_stream_library_clean_up
// 地址：0x402dbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_library_clean_up(void)

{
  if (DAT_006893bc != '\0') {
    DAT_006893bc = '\0';
    aws_unregister_error_info(&DAT_00671d64);
    aws_io_library_clean_up();
  }
  return;
}
