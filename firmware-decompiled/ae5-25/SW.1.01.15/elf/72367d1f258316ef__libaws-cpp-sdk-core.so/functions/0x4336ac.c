// 功能：从链表弹出首节点：断言链表非空并取得首节点，调用 FUN_0043343c 将其摘链，断言节点已清零后返回该节点
// 名称：FUN_004336ac
// 地址：0x4336ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_004336ac(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_00433054(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14e);
  }
  cVar1 = FUN_00433098(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14f);
  }
  piVar3 = (int *)FUN_004335b4(param_1);
  FUN_0043343c(piVar3);
  if ((*piVar3 != 0) || (piVar3[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("front->next == ((void *)0) && front->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x152);
  }
  cVar1 = FUN_00433098(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x153);
  }
  return piVar3;
}
