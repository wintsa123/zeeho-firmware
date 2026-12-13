// 功能：功能未能确认；可见对 aws_io_library_init、aws_http_library_init 的调用。
// 名称：aws_mqtt_library_init
// 地址：0x402122
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mqtt_library_init(undefined4 param_1)

{
  if (DAT_006893b9 != '\x01') {
    DAT_006893b9 = '\x01';
    aws_io_library_init(param_1);
    aws_http_library_init(param_1);
    aws_register_error_info(&DAT_00671c08);
    aws_register_log_subject_info_list(&DAT_00671c64);
  }
  return;
}
