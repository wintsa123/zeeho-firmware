// 功能：判断 aws_linked_list 是否为空（head.next 是否指向链表头自身的哨兵）。
// 名称：FUN_00407ae4
// 地址：0x407ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00407ae4(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00599d28,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x21);
  }
  return (int *)*param_1 == param_1 + 2;
}
