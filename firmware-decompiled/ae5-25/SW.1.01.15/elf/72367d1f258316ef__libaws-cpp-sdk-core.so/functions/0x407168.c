// 功能：功能未能确认；可见对 aws_signing_clean_up_signing_tables、aws_unregister_log_subject_info_list 的调用。
// 名称：aws_auth_library_clean_up
// 地址：0x407168
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_auth_library_clean_up(void)

{
  if (DAT_006893d8 == '\x01') {
    DAT_006893d8 = '\0';
    aws_signing_clean_up_signing_tables();
    aws_unregister_log_subject_info_list(&DAT_00672540);
    aws_unregister_error_info(&DAT_00672508);
    aws_http_library_clean_up();
    aws_cal_library_clean_up();
    aws_sdkutils_library_clean_up();
    DAT_006893dc = 0;
  }
  return;
}
