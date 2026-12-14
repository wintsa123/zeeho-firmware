// 功能：把 HTTP/2 流状态枚举转换为字符串：依次映射 IDLE、RESERVED_LOCAL、RESERVED_REMOTE、OPEN、HALF_CLOSED_LOCAL、HALF_CLOSED_REMOTE、CLOSED，未知值触发断言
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
