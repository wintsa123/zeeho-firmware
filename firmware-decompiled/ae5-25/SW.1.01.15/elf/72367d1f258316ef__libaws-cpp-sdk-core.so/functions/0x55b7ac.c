// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_buf_is_valid 的调用。
// 名称：aws_byte_buf_init_copy
// 地址：0x55b7ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_init_copy(size_t *param_1,size_t param_2,size_t *param_3)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x23);
  }
  if (param_1 == (size_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_0063fa30,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x24);
  }
  cVar1 = aws_byte_buf_is_valid(param_3);
  if (cVar1 == '\x01') {
    if (param_3[1] == 0) {
      memset(param_1,0,0x10);
      param_1[3] = param_2;
      cVar1 = aws_byte_buf_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_buf_is_valid(dest)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x2a);
      }
      uVar2 = 0;
    }
    else {
      sVar3 = param_3[1];
      sVar4 = param_3[2];
      sVar5 = param_3[3];
      *param_1 = *param_3;
      param_1[1] = sVar3;
      param_1[2] = sVar4;
      param_1[3] = sVar5;
      param_1[3] = param_2;
      sVar3 = aws_mem_acquire(param_2,param_3[2]);
      param_1[1] = sVar3;
      if (param_1[1] == 0) {
        memset(param_1,0,0x10);
        uVar2 = 0xffffffff;
      }
      else {
        memcpy((void *)param_1[1],(void *)param_3[1],*param_3);
        cVar1 = aws_byte_buf_is_valid(param_1);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_buf_is_valid(dest)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,0x36);
        }
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = FUN_0055ad98(0x22);
  }
  return uVar2;
}
