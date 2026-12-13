// 功能：功能未能确认；可见对 aws_fatal_assert、qsort 的调用。
// 名称：aws_array_list_sort
// 地址：0x55acc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_array_list_sort(int param_1,__compar_fn_t param_2)

{
  char cVar1;
  size_t __nmemb;
  void *__base;

  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xd3);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    __base = *(void **)(param_1 + 0x10);
    __nmemb = FUN_0055a1e2(param_1);
    qsort(__base,__nmemb,*(size_t *)(param_1 + 0xc),param_2);
  }
  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xd7);
  }
  return;
}
