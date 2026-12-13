// 功能：功能未能确认；可见对 aws_cal_platform_clean_up、aws_unregister_log_subject_info_list 的调用。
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
