// 功能：AWS CAL 库初始化：注册错误与日志信息、初始化平台加密抽象层；入参 param_1，主要调用 aws_common_library_init、aws_register_error_info、aws_register_log_subject_info_list、aws_cal_platform_init，返回无返回值。
// 名称：aws_cal_library_init
// 地址：0x5450ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cal_library_init(undefined4 param_1)

{
  if (DAT_00692929 != '\x01') {
    aws_common_library_init(param_1);
    aws_register_error_info(&DAT_006877a8);
    aws_register_log_subject_info_list(&DAT_00687804);
    aws_cal_platform_init(param_1);
    DAT_00692929 = '\x01';
  }
  return;
}
