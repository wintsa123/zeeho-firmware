// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_0056a0a0
// 地址：0x56a0a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0056a0a0(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_006445c8,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x21);
  }
  return (int *)*param_1 == param_1 + 2;
}
