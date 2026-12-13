// 功能：功能未能确认；可见对 aws_unregister_log_subject_info_list、aws_unregister_error_info 的调用。
// 名称：aws_sdkutils_library_clean_up
// 地址：0x55713c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_sdkutils_library_clean_up(void)

{
  DAT_00692974 = DAT_00692974 + -1;
  if (DAT_00692974 == 0) {
    aws_unregister_log_subject_info_list(&DAT_00687af8);
    aws_unregister_error_info(&DAT_00687a9c);
    aws_common_library_clean_up();
  }
  return;
}
