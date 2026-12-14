// 功能：取链表最后一个节点指针：校验链表后读取 tail.prev（param_1+0xc）并确认读取稳定
// 名称：FUN_00429574
// 地址：0x429574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00429574(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_004292f4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x92);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  cVar1 = FUN_004292f4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x94);
  }
  if (iVar2 != *(int *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rval == list->tail.prev",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x95);
  }
  return iVar2;
}
