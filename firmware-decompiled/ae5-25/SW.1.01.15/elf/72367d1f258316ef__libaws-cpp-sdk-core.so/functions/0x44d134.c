// 功能：功能未能确认；可见对 aws_fatal_assert、aws_array_list_ensure_capacity 的调用。
// 名称：FUN_0044d134
// 地址：0x44d134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0044d134(int *param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  cVar1 = FUN_0044cf08(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0xaa);
  }
  if ((param_2 == (void *)0x0) || ((param_1[3] != 0 && (param_2 == (void *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val && (((list->item_size) == 0) || (val))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0xab);
  }
  iVar2 = FUN_0044d730(param_1);
  iVar3 = aws_array_list_ensure_capacity(param_1,iVar2);
  if (((iVar3 == 0) || (iVar4 = aws_last_error(), iVar4 != 10)) || (*param_1 != 0)) {
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        memmove((void *)(param_1[4] + param_1[3]),(void *)param_1[4],iVar2 * param_1[3]);
      }
      param_1[2] = param_1[2] + 1;
      memcpy((void *)param_1[4],param_2,param_1[3]);
      cVar1 = FUN_0044cf08(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                         ,0xbe);
      }
    }
    else {
      cVar1 = FUN_0044cf08(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                         ,0xb5);
      }
    }
  }
  else {
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0xb2);
    }
    iVar3 = FUN_0044cc3c(0x1b);
  }
  return iVar3;
}
