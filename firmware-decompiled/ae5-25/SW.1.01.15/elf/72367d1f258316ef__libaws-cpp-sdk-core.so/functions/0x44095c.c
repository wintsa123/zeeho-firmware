// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_h2_stream_state_to_str
// 地址：0x44095c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_h2_stream_state_to_str(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "IDLE";
    break;
  case 1:
    pcVar1 = "RESERVED_LOCAL";
    break;
  case 2:
    pcVar1 = "RESERVED_REMOTE";
    break;
  case 3:
    pcVar1 = "OPEN";
    break;
  case 4:
    pcVar1 = "HALF_CLOSED_LOCAL";
    break;
  case 5:
    pcVar1 = "HALF_CLOSED_REMOTE";
    break;
  case 6:
    pcVar1 = "CLOSED";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005ac308,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x42);
  }
  return pcVar1;
}
