// 功能：初始化链表节点：断言节点非空，memset 清零8字节，再调用内存全零检查并断言清零成功。
// 名称：FUN_0056ed34
// 地址：0x56ed34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056ed34(void *param_1)

{
  char cVar1;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x13);
  }
  memset(param_1,0,8);
  cVar1 = FUN_0056ecb0(param_1,8);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*node), sizeof(*node))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x15);
  }
  return;
}
