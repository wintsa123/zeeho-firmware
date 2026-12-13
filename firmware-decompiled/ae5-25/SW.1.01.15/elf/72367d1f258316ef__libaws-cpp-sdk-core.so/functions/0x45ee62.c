// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_0045ee62
// 地址：0x45ee62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045ee62(int param_1)

{
  if ((*(int *)(param_1 + 8) == 0) || (**(int **)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolver->vtable && resolver->vtable->destroy",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x5d2);
  }
  (*(code *)**(undefined4 **)(param_1 + 8))(param_1);
  return;
}
