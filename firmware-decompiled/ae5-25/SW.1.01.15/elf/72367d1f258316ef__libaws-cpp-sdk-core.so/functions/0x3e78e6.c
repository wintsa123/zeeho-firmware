// 功能：调用 memset 按字节填充内存。
// 名称：InitializeLogging
// 地址：0x3e78e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::InitializeLogging(Aws::Crt::LogLevel, _IO_FILE*) */

void __thiscall
Aws::Crt::ApiHandle::InitializeLogging(ApiHandle *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14 [2];
  undefined4 local_c;

  memset(local_14,0,0xc);
  local_14[0] = param_2;
  local_c = param_3;
  InitializeLoggingCommon(this,(aws_logger_standard_options *)local_14);
  return;
}
