// 功能：功能未能确认；可见对 aws_fatal_assert、fwrite 的调用。
// 名称：aws_mem_acquire
// 地址：0x559a8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_mem_acquire(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xac);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator->mem_acquire != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xad);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("size != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xaf);
  }
  iVar1 = (*(code *)*param_1)(param_1,param_2);
  if (iVar1 == 0) {
    fwrite("Unhandled OOM encountered in aws_mem_acquire with allocator",1,0x3b,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return iVar1;
}
