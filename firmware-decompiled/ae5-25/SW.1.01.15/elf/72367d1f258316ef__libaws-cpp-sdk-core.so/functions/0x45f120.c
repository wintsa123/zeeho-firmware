// 功能：功能未能确认；可见对 aws_common_library_init、aws_cal_library_init 的调用。
// 名称：aws_io_library_init
// 地址：0x45f120
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_io_library_init(undefined4 param_1)

{
  if (DAT_00689718 != '\x01') {
    DAT_00689718 = '\x01';
    aws_common_library_init(param_1);
    aws_cal_library_init(param_1);
    aws_register_error_info(&DAT_00674c0c);
    aws_register_log_subject_info_list(&DAT_00674cd4);
    aws_tls_init_static_state(param_1);
    aws_io_tracing_init();
  }
  return;
}
