// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_future_impl_new_by_value_with_clean_up
// 地址：0x45a2d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_future_impl_new_by_value_with_clean_up(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("result_clean_up",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x78);
  }
  iVar1 = FUN_0045a220(param_1,param_2);
  *(byte *)(iVar1 + 0x83) = *(byte *)(iVar1 + 0x83) & 199 | 8;
  *(int *)(iVar1 + 0x78) = param_3;
  return iVar1;
}
