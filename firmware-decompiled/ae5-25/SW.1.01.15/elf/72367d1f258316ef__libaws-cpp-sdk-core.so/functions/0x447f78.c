// 功能：功能未能确认；可见对 aws_thread_join_all_managed、aws_unregister_error_info 的调用。
// 名称：aws_http_library_clean_up
// 地址：0x447f78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_library_clean_up(void)

{
  if (DAT_00689708 == '\x01') {
    DAT_00689708 = '\0';
    aws_thread_join_all_managed();
    aws_unregister_error_info(&DAT_00673744);
    aws_unregister_log_subject_info_list(&DAT_006737d0);
    FUN_00446df0();
    FUN_00447578();
    FUN_00446ef4();
    aws_hpack_static_table_clean_up();
    aws_compression_library_clean_up();
    aws_io_library_clean_up();
  }
  return;
}
