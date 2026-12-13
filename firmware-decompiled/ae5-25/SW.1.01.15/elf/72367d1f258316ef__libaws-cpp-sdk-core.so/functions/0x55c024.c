// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_cursor_next_split
// 地址：0x55c024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_next_split(size_t *param_1,byte param_2,size_t *param_3)

{
  char cVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 uVar4;
  size_t sVar5;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(input_str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0xc9);
  }
  if (param_1[1] == 0) {
    if (param_3[1] != 0) {
      memset(param_3,0,8);
      uVar4 = 0;
    }
    else {
      param_3[1] = (size_t)&DAT_0063faec;
      *param_3 = 0;
      uVar4 = 1;
    }
  }
  else {
    if (param_3[1] != 0) {
      sVar3 = param_1[1];
      sVar5 = *param_1;
      param_3[1] = param_3[1] + *param_3 + 1;
      if ((sVar5 + sVar3 < param_3[1]) || (param_3[1] < param_1[1])) {
        memset(param_3,0,8);
        return 0;
      }
      *param_3 = *param_1 - (param_3[1] - param_1[1]);
    }
    else {
      sVar3 = param_1[1];
      *param_3 = *param_1;
      param_3[1] = sVar3;
    }
    pvVar2 = memchr((void *)param_3[1],(uint)param_2,*param_3);
    if (pvVar2 != (void *)0x0) {
      *param_3 = (int)pvVar2 - param_3[1];
    }
    cVar1 = aws_byte_cursor_is_valid(param_3);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(substr)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0xfc);
    }
    uVar4 = 1;
  }
  return uVar4;
}
