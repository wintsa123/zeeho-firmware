// 功能：初始化双向链表：头哨兵 next 指向尾哨兵、头 prev 置零、尾 prev 指向头哨兵、尾 next 置零，并校验链表结构
// 名称：FUN_004401b4
// 地址：0x4401b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004401b4(int *param_1)

{
  char cVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005abf6c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x6d);
  }
  *param_1 = (int)(param_1 + 2);
  param_1[1] = 0;
  param_1[3] = (int)param_1;
  param_1[2] = 0;
  cVar1 = FUN_00440100(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x72);
  }
  cVar1 = FUN_004400bc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x73);
  }
  return;
}
