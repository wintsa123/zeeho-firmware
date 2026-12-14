// 功能：带推测执行防护的字节游标推进：长度不足时通过 aws_nospec_mask 掩码清零游标与返回切片，足够时前移指针并返回已消费部分。
// 名称：aws_byte_cursor_advance_nospec
// 地址：0x55e470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint * aws_byte_cursor_advance_nospec(uint *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint local_14;
  uint local_10;
  uint local_c;

  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x45e);
  }
  if (((*param_2 < param_3) || ((int)param_3 < 0)) || ((int)*param_2 < 0)) {
    local_10 = 0;
    local_14 = 0;
  }
  else {
    local_c = aws_nospec_mask(param_3,*param_2 + 1);
    param_3 = local_c & param_3;
    param_2[1] = local_c & param_2[1];
    *param_2 = *param_2 & local_c;
    local_10 = param_2[1];
    local_14 = local_c & param_3;
    if (param_2[1] == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = param_3 + param_2[1];
    }
    param_2[1] = uVar2;
    *param_2 = *param_2 - param_3;
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x47b);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_14);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&rv)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x47c);
  }
  *param_1 = local_14;
  param_1[1] = local_10;
  return param_1;
}
