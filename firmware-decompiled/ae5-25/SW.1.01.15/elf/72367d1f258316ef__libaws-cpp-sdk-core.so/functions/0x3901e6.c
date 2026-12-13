// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_003901e6
// 地址：0x3901e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * FUN_003901e6(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
                    /* WARNING: Subroutine does not return */
    __assert_fail("!\"This should never happen.\"",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/logging/FormattedLogSystem.cpp"
                  ,0x19,"const char* GetLogPrefix(Aws::Utils::Logging::LogLevel)");
  case 1:
    pcVar1 = "[FATAL] ";
    break;
  case 2:
    pcVar1 = "[ERROR] ";
    break;
  case 3:
    pcVar1 = "[WARN] ";
    break;
  case 4:
    pcVar1 = "[INFO] ";
    break;
  case 5:
    pcVar1 = "[DEBUG] ";
    break;
  case 6:
    pcVar1 = "[TRACE] ";
    break;
  default:
    pcVar1 = "[UNKNOWN] ";
  }
  return pcVar1;
}
