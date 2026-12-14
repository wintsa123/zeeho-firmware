// 功能：从字节游标读取指定长度数据到目标缓冲区：调用 nospec 推进游标，长度不足返回0，否则 memcpy 到目标并返回1。
// 名称：aws_byte_cursor_read
// 地址：0x55e5ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_read(undefined4 param_1,void *param_2,size_t param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [4];
  void *local_c;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x489);
  }
  if ((param_3 != 0) && (param_2 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((len) == 0) || (dest))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x48a);
  }
  if (param_3 == 0) {
    uVar2 = 1;
  }
  else {
    aws_byte_cursor_advance_nospec(auStack_10,param_1,param_3);
    if (local_c == (void *)0x0) {
      cVar1 = aws_byte_cursor_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x497);
      }
      uVar2 = 0;
    }
    else {
      memcpy(param_2,local_c,param_3);
      cVar1 = aws_byte_cursor_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x493);
      }
      if ((param_3 != 0) && (param_2 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("(((len) == 0) || (dest))",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x494);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
