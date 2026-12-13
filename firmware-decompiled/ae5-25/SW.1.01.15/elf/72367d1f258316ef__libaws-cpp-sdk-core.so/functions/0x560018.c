// 功能：功能未能确认；可见对 aws_thread_join_all_managed、aws_unregister_error_info 的调用。
// 名称：aws_common_library_clean_up
// 地址：0x560018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_common_library_clean_up(void)

{
  if (DAT_006929a4 != '\0') {
    DAT_006929a4 = '\0';
    aws_thread_join_all_managed();
    aws_unregister_error_info(&DAT_00688030);
    aws_unregister_log_subject_info_list(&DAT_00688098);
    aws_json_module_cleanup();
    if (g_libnuma_handle != 0) {
      dlclose(g_libnuma_handle);
    }
  }
  return;
}
