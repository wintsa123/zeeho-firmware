// 功能：功能未能确认；可见对 aws_fatal_assert、aws_ref_count_release 的调用。
// 名称：FUN_00425f40
// 地址：0x425f40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425f40(int *param_1)

{
  char cVar1;

  cVar1 = FUN_00424db8(param_1 + 7);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&work->connections_to_release)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x221);
  }
  cVar1 = FUN_00424db8(param_1 + 2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&work->completions)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x222);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("work->manager",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x223);
  }
  aws_ref_count_release(*param_1 + 0xd8);
  return;
}
