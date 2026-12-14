// 功能：向字节缓冲区重复写入 n 个相同字节：容量不足返回0，否则用 memset 填充并增加已写长度。
// 名称：aws_byte_buf_write_u8_n
// 地址：0x55f344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_write_u8_n(int *param_1,byte param_2,size_t param_3)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x5f5);
  }
  if (((*param_1 < 0) || ((int)param_3 < 0)) || ((uint)param_1[2] < *param_1 + param_3)) {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x5f8);
    }
    uVar2 = 0;
  }
  else {
    memset((void *)(*param_1 + param_1[1]),(uint)param_2,param_3);
    *param_1 = *param_1 + param_3;
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x5ff);
    }
    uVar2 = 1;
  }
  return uVar2;
}
