// 功能：从字节游标读取两个十六进制字符解析为1字节：长度不足或字符不在十六进制查找表中返回0且不消费，成功写入目标并前移2字节。
// 名称：aws_byte_cursor_read_hex_u8
// 地址：0x55ed44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_byte_cursor_read_hex_u8(uint *param_1,byte *param_2)

{
  char cVar1;
  undefined1 local_9;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x567);
  }
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((sizeof(*(var))) == 0) || ((var)))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x568);
  }
  local_9 = 0;
  if (1 < *param_1) {
    if (((&DAT_00640070)[*(byte *)param_1[1]] != -1) &&
       ((&DAT_00640070)[*(byte *)(param_1[1] + 1)] != 0xff)) {
      *param_2 = (&DAT_00640070)[*(byte *)(param_1[1] + 1)] |
                 (&DAT_00640070)[*(byte *)param_1[1]] << 4;
      param_1[1] = param_1[1] + 2;
      *param_1 = *param_1 - 2;
      local_9 = 1;
    }
  }
  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x578);
  }
  return local_9;
}
