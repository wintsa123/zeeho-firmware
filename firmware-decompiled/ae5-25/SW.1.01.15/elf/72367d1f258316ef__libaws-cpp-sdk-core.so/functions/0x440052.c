// 功能：清零一个 8 字节链表节点并校验清零结果，确保 next/prev 指针均为空
// 名称：FUN_00440052
// 地址：0x440052
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00440052(void *param_1)

{
  char cVar1;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x13);
  }
  memset(param_1,0,8);
  cVar1 = FUN_0043fe5a(param_1,8);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*node), sizeof(*node))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x15);
  }
  return;
}
