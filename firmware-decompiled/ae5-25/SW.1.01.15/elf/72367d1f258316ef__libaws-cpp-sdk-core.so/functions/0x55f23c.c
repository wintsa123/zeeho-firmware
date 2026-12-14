// 功能：按目标缓冲区剩余容量写入游标内容：取剩余容量与游标长度的较小值，推进游标切出该段写入，并输出实际消费的游标。
// 名称：aws_byte_buf_write_to_capacity
// 地址：0x55f23c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_byte_buf_write_to_capacity(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int local_c;

  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x5d6);
  }
  cVar1 = aws_byte_cursor_is_valid(param_3);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(advancing_cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x5d7);
  }
  local_c = param_2[2] - *param_2;
  local_10 = FUN_0055b0a2(local_c,*param_3);
  aws_byte_cursor_advance(&local_18,param_3,local_10);
  aws_byte_buf_write_from_whole_cursor(param_2,local_18,uStack_14);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}
