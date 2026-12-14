// 功能：AWS 压缩库初始化：注册压缩错误与日志主题，并调用公共库初始化；入参 param_1，主要调用 aws_common_library_init、aws_register_error_info，返回无返回值。
// 名称：aws_compression_library_init
// 地址：0x5448c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_compression_library_init(undefined4 param_1)

{
  if (DAT_00692928 == '\0') {
    DAT_00692928 = '\x01';
    aws_common_library_init(param_1);
    aws_register_error_info(&DAT_006876ac);
  }
  return;
}
