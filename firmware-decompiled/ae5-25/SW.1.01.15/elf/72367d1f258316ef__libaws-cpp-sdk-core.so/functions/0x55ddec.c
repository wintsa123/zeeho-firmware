// 功能：使用查找表映射后按字典序比较两个字节游标：断言查找表非空，逐字节用 lookup_table 转换后比较，返回负/零/正结果。
// 名称：aws_byte_cursor_compare_lookup
// 地址：0x55ddec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_compare_lookup(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *local_10;
  byte *local_c;

  cVar3 = aws_byte_cursor_is_valid(param_1);
  if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(lhs)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,899);
  }
  cVar3 = aws_byte_cursor_is_valid(param_2);
  if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(rhs)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,900);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((256) == 0) || (lookup_table))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x385);
  }
  if ((*param_1 == 0) && (*param_2 == 0)) {
    uVar4 = 0;
  }
  else if (*param_1 == 0) {
    uVar4 = 0xffffffff;
  }
  else if (*param_2 == 0) {
    uVar4 = 1;
  }
  else {
    local_c = (byte *)param_1[1];
    pbVar5 = local_c + *param_1;
    local_10 = (byte *)param_2[1];
    pbVar6 = local_10 + *param_2;
    for (; (local_c < pbVar5 && (local_10 < pbVar6)); local_10 = local_10 + 1) {
      bVar1 = *(byte *)(param_3 + (uint)*local_c);
      bVar2 = *(byte *)(param_3 + (uint)*local_10);
      cVar3 = aws_byte_cursor_is_valid(param_1);
      if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_cursor_is_valid(lhs)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x397);
      }
      cVar3 = aws_byte_cursor_is_valid(param_2);
      if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_cursor_is_valid(rhs)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x398);
      }
      if (bVar1 < bVar2) {
        return 0xffffffff;
      }
      if (bVar2 < bVar1) {
        return 1;
      }
      local_c = local_c + 1;
    }
    cVar3 = aws_byte_cursor_is_valid(param_1);
    if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(lhs)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x3a5);
    }
    cVar3 = aws_byte_cursor_is_valid(param_2);
    if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(rhs)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x3a6);
    }
    if (local_c < pbVar5) {
      uVar4 = 1;
    }
    else if (local_10 < pbVar6) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
