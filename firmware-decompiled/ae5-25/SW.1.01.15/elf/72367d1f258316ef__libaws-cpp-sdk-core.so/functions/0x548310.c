// 功能：从 aws_array_list 弹出/覆盖末尾元素：校验列表与输出指针，调整长度并返回元素；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00548310
// 地址：0x548310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00548310(int param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  cVar1 = FUN_005480e4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x106);
  }
  if ((param_2 == (void *)0x0) || ((*(int *)(param_1 + 0xc) != 0 && (param_2 == (void *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val && (((list->item_size) == 0) || (val))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x107);
  }
  iVar2 = FUN_00548524(param_1);
  if (iVar2 == 0) {
    cVar1 = FUN_005480e4(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x112);
    }
    uVar3 = FUN_00547e18(0x19);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc);
    iVar2 = FUN_00548524(param_1);
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x10) + (iVar2 + -1) * iVar4),
           *(size_t *)(param_1 + 0xc));
    cVar1 = FUN_005480e4(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x10e);
    }
    uVar3 = 0;
  }
  return uVar3;
}
