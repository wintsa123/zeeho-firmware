// 功能：把完整 aws_string 内容写入 aws_byte_buf：校验缓冲区与字符串合法性，任一为空返回0，否则取字符串数据指针和长度调用 aws_byte_buf_write，返回写入是否成功。
// 名称：aws_byte_buf_write_from_whole_string
// 地址：0x56e7cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_write_from_whole_string(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (cVar1 = aws_byte_buf_is_valid(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!buf || aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x197);
  }
  if ((param_2 != 0) && (cVar1 = FUN_0056ddd0(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!src || aws_string_is_valid(src)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x198);
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056dd8e(param_2);
    uVar2 = aws_byte_buf_write(param_1,uVar2,*(undefined4 *)(param_2 + 4));
  }
  return uVar2;
}
