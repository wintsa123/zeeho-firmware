// 功能：清理 MQTT 库：等待托管线程退出，注销错误/日志主题信息，并清理 HTTP 库与 MQTT 全局状态。
// 名称：aws_mqtt_library_clean_up
// 地址：0x40217c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mqtt_library_clean_up(void)

{
  if (DAT_006893b9 != '\0') {
    DAT_006893b9 = '\0';
    aws_thread_join_all_managed();
    aws_unregister_error_info(&DAT_00671c08);
    aws_unregister_log_subject_info_list(&DAT_00671c64);
    aws_http_library_clean_up();
    aws_io_library_clean_up();
  }
  return;
}
