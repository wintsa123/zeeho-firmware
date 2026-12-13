// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：aws_normalize_directory_separator
// 地址：0x564418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_normalize_directory_separator(uint *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint local_c;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(path)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/file.c"
                     ,0xa3);
  }
  uVar2 = aws_get_platform_directory_separator();
  local_c = 0;
  while( true ) {
    if (*param_1 <= local_c) break;
    iVar3 = aws_is_any_directory_separator(*(undefined1 *)(local_c + param_1[1]));
    if (iVar3 != 0) {
      *(undefined1 *)(local_c + param_1[1]) = uVar2;
    }
    local_c = local_c + 1;
  }
  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(path)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/file.c"
                     ,0xac);
  }
  return;
}
