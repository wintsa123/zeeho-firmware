// 功能：SDK utils 库清理：引用计数减一，归零时注销日志主题和错误信息并清理 common 库。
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
