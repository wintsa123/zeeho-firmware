// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：FUN_00555184
// 地址：0x555184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00555184(size_t param_1,void *param_2,byte param_3,size_t *param_4,int *param_5)

{
  char cVar1;
  void *pvVar2;
  size_t local_20;
  void *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  cVar1 = aws_byte_cursor_is_valid(&local_20);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&input)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_util.c"
                     ,0x10a);
  }
  pvVar2 = memchr(local_1c,(uint)param_3,local_20);
  if (pvVar2 == (void *)0x0) {
    *param_4 = local_20;
    param_4[1] = (size_t)local_1c;
    param_5[1] = 0;
    *param_5 = 0;
  }
  else {
    param_4[1] = (size_t)local_1c;
    *param_4 = (int)pvVar2 - (int)local_1c;
    param_5[1] = (int)pvVar2;
    *param_5 = local_20 - ((int)pvVar2 - (int)local_1c);
  }
  return pvVar2 != (void *)0x0;
}
