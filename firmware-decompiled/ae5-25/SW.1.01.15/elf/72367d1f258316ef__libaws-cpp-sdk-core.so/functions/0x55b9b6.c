// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_buf_clean_up
// 地址：0x55b9b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_byte_buf_clean_up(undefined4 *param_1)

{
  char cVar1;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x4d);
  }
  if ((param_1[3] != 0) && (param_1[1] != 0)) {
    aws_mem_release(param_1[3],param_1[1]);
  }
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return;
}
