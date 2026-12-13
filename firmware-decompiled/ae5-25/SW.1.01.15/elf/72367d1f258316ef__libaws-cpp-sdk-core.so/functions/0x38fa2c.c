// 功能：功能未能确认；可见对 get_aws_allocator、aws_logger_set 的调用。
// 名称：SetUpCrtLogsRedirection
// 地址：0x38fa2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::SetUpCrtLogsRedirection() */

void Aws::Utils::Logging::SetUpCrtLogsRedirection(void)

{
  DAT_0068921c = &PTR_LAB_0038f864_1_006717f4;
  DAT_00689220 = get_aws_allocator();
  DAT_00689224 = &DAT_0068921c;
  aws_logger_set(&DAT_0068921c);
  return;
}
