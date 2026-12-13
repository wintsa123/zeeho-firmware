// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_is_valid 的调用。
// 名称：aws_byte_buf_init_copy_from_cursor
// 地址：0x55be20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_byte_buf_init_copy_from_cursor(size_t *param_1,size_t param_2,size_t param_3,void *param_4)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t local_18;
  void *local_14;
  size_t local_10;
  size_t *local_c;

  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_2;
  local_c = param_1;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x8d);
  }
  if (param_1 == (size_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_0063fa30,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x8e);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_18);
  if (cVar1 == '\x01') {
    memset(local_c,0,0x10);
    if (local_18 == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = aws_mem_acquire(local_10,local_18);
    }
    local_c[1] = sVar3;
    if ((local_18 == 0) || (local_c[1] != 0)) {
      *local_c = local_18;
      local_c[2] = local_18;
      local_c[3] = local_10;
      if (local_18 != 0) {
        memcpy((void *)local_c[1],local_14,local_18);
      }
      cVar1 = aws_byte_buf_is_valid(local_c);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_buf_is_valid(dest)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x9e);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = FUN_0055ad98(0x22);
  }
  return uVar2;
}
