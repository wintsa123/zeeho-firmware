// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_h2err_from_h2_code
// 地址：0x43e3d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint * aws_h2err_from_h2_code(uint *param_1,uint param_2)

{
  if ((param_2 == 0) || (0xd < param_2)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("h2_error_code > AWS_HTTP2_ERR_NO_ERROR && h2_error_code < AWS_HTTP2_ERR_COUNT"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x87);
  }
  *param_1 = param_2;
  param_1[1] = 0x81a;
  return param_1;
}
