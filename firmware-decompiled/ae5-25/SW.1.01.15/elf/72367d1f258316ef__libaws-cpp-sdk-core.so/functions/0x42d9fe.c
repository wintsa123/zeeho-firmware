// 功能：功能未能确认；可见对 aws_fatal_assert、memchr 的调用。
// 名称：FUN_0042d9fe
// 地址：0x42d9fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042d9fe(int param_1,int param_2,void *param_3,int *param_4)

{
  char local_d;
  void *local_c;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("input.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                     ,0x39);
  }
  local_c = param_3;
  while( true ) {
    if ((local_c == (void *)(param_2 + (int)param_3)) ||
       (local_c = memchr(local_c,10,(param_2 + (int)param_3) - (int)local_c), local_c == (void *)0x0
       )) {
      *param_4 = param_2;
      return 0;
    }
    if (local_c == param_3) {
      if (*(int *)(param_1 + 4) == 0) {
        local_d = '\0';
      }
      else {
        local_d = *(char *)(*(int *)(param_1 + 4) + -1 + *(int *)(param_1 + 8));
      }
    }
    else {
      local_d = *(char *)((int)local_c + -1);
    }
    if (local_d == '\r') break;
    local_c = (void *)((int)local_c + 1);
  }
  *param_4 = (int)local_c + (1 - (int)param_3);
  return 1;
}
