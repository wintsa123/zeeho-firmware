// 功能：交换两个日志模块数组列表的内容：断言 allocator/item_size 一致且列表不同，逐字段交换 5 个成员
// 名称：FUN_00577824
// 地址：0x577824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00577824(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list_a->alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x139);
  }
  if (*param_1 != *param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list_a->alloc == list_b->alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x13a);
  }
  if (param_1[3] != param_2[3]) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list_a->item_size == list_b->item_size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x13b);
  }
  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list_a != list_b",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x13c);
  }
  cVar1 = FUN_00577544(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list_a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x13d);
  }
  cVar1 = FUN_00577544(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list_b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x13e);
  }
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar5 = param_1[2];
  iVar7 = param_1[3];
  iVar8 = param_1[4];
  iVar4 = param_2[1];
  iVar6 = param_2[2];
  iVar9 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = iVar4;
  param_1[2] = iVar6;
  param_1[3] = iVar9;
  param_1[4] = param_2[4];
  *param_2 = iVar2;
  param_2[1] = iVar3;
  param_2[2] = iVar5;
  param_2[3] = iVar7;
  param_2[4] = iVar8;
  cVar1 = FUN_00577544(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list_a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x143);
  }
  cVar1 = FUN_00577544(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list_b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x144);
  }
  return;
}
