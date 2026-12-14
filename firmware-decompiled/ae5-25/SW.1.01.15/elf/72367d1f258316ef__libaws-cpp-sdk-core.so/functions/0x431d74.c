// 功能：把第二个链表中的全部节点转移到第一个链表尾部：把两链表的尾/首指针互连并重置第二个链表为空；空链表跳过
// 名称：FUN_00431d74
// 地址：0x431d74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431d74(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  cVar1 = FUN_00431a34(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(src)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x17c);
  }
  cVar1 = FUN_00431a34(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(dst)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x17d);
  }
  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("dst != src",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x17e);
  }
  cVar1 = FUN_004319f2(param_2);
  if (cVar1 != '\x01') {
    piVar2 = (int *)param_1[3];
    iVar3 = *param_2;
    piVar4 = (int *)param_2[3];
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    param_1[3] = (int)piVar4;
    *piVar4 = (int)(param_1 + 2);
    *param_2 = (int)(param_2 + 2);
    param_2[3] = (int)param_2;
  }
  cVar1 = FUN_00431a34(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(src)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x191);
  }
  cVar1 = FUN_00431a34(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(dst)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x192);
  }
  return;
}
