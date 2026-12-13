// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_buf_append_and_update
// 地址：0x55f678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append_and_update(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x65b);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(from_and_update)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x65c);
  }
  iVar2 = aws_byte_buf_append(param_1,param_2);
  if (iVar2 == 0) {
    if (param_1[1] == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*param_1 - *param_2) + param_1[1];
    }
    param_2[1] = iVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
