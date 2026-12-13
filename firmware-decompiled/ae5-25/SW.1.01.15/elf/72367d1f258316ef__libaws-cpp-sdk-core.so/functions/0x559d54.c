// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_mem_release
// 地址：0x559d54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mem_release(int param_1,int param_2)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x104);
  }
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator->mem_release != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x105);
  }
  if (param_2 != 0) {
    (**(code **)(param_1 + 4))(param_1,param_2);
  }
  return;
}
