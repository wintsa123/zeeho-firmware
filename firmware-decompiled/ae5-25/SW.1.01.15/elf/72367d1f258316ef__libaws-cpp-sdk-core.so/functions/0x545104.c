// 功能：AWS CAL 库清理：清理平台层并注销错误与日志信息；入参 无显式参数，主要调用 aws_cal_platform_clean_up、aws_unregister_log_subject_info_list、aws_unregister_error_info、aws_common_library_clean_up，返回无返回值。
// 名称：aws_cal_library_clean_up
// 地址：0x545104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cal_library_clean_up(void)

{
  if (DAT_00692929 != '\0') {
    DAT_00692929 = '\0';
    aws_cal_platform_clean_up();
    aws_unregister_log_subject_info_list(&DAT_00687804);
    aws_unregister_error_info(&DAT_006877a8);
    aws_common_library_clean_up();
  }
  return;
}
