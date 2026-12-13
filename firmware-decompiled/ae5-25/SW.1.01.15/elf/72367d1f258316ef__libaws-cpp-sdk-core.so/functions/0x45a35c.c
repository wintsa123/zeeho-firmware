// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_future_impl_new_pointer_with_destroy
// 地址：0x45a35c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_future_impl_new_pointer_with_destroy(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("result_destroy",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x89);
  }
  iVar1 = FUN_0045a220(param_1,4);
  *(byte *)(iVar1 + 0x83) = *(byte *)(iVar1 + 0x83) & 199 | 0x18;
  *(int *)(iVar1 + 0x78) = param_2;
  return iVar1;
}
