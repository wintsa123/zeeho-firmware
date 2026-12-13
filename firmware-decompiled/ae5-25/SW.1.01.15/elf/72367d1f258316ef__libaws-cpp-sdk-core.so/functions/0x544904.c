// 功能：功能未能确认；可见对 aws_unregister_error_info、aws_common_library_clean_up 的调用。
// 名称：aws_compression_library_clean_up
// 地址：0x544904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_compression_library_clean_up(void)

{
  if (DAT_00692928 == '\x01') {
    DAT_00692928 = '\0';
    aws_unregister_error_info(&DAT_006876ac);
    aws_common_library_clean_up();
  }
  return;
}
