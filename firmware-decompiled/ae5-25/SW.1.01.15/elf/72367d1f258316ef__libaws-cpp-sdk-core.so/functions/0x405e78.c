// 功能：清理 aws_s3_library 单例：释放平台信息加载器、等待托管线程结束，并注销日志/错误项、清理 HTTP 与认证库。
// 名称：aws_s3_library_clean_up
// 地址：0x405e78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_s3_library_clean_up(void)

{
  if (DAT_006893cc == '\x01') {
    DAT_006893cc = '\0';
    DAT_006893d4 = aws_s3_platform_info_loader_release(DAT_006893d4);
    aws_thread_join_all_managed();
    aws_unregister_log_subject_info_list(&DAT_0067204c);
    aws_unregister_error_info(&DAT_00671ffc);
    aws_http_library_clean_up();
    aws_auth_library_clean_up();
    DAT_006893d0 = 0;
  }
  return;
}
