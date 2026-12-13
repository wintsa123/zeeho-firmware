// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_h2err_from_aws_code
// 地址：0x43e420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2err_from_aws_code(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_error_code != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x90);
  }
  *param_1 = 2;
  param_1[1] = param_2;
  return param_1;
}
