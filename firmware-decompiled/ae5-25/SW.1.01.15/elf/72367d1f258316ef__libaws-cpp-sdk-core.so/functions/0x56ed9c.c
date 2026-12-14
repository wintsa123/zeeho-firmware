// 功能：判断链表是否为空：断言链表指针非空，比较头节点 next 是否指向内部尾哨兵（param_1+2），返回布尔结果。
// 名称：FUN_0056ed9c
// 地址：0x56ed9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0056ed9c(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00645734,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x21);
  }
  return (int *)*param_1 == param_1 + 2;
}
