// 功能：由 HTTP/2 协议错误码构造 h2 错误结构：协议码置于首字段，AWS 错误统一设为 0x81a，并要求传入码在 1 到 13 范围内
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
