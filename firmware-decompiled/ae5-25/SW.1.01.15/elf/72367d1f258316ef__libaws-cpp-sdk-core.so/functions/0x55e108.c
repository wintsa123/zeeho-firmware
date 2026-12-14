// 功能：从数组构造空字节缓冲区视图：容量和底层指针来自给定数组，已写长度为0，分配器为0。
// 名称：aws_byte_buf_from_empty_array
// 地址：0x55e108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_byte_buf_from_empty_array(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  if ((param_3 != 0) && (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((capacity) == 0) || (bytes))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x3cb);
  }
  if (param_3 == 0) {
    param_2 = 0;
  }
  local_20 = 0;
  local_14 = 0;
  local_1c = param_2;
  local_18 = param_3;
  cVar1 = aws_byte_buf_is_valid(&local_20);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(&buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x3d2);
  }
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = local_18;
  param_1[3] = local_14;
  return param_1;
}
