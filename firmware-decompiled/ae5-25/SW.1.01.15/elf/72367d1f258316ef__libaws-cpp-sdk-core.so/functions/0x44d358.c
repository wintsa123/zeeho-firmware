// 功能：功能未能确认；可见对 aws_fatal_assert、memmove 的调用。
// 名称：FUN_0044d358
// 地址：0x44d358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044d358(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;

  cVar1 = FUN_0044cf08(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0xd1);
  }
  uVar2 = FUN_0044d730(param_1);
  if (param_2 < uVar2) {
    if (param_2 != 0) {
      __n = *(int *)(param_1 + 0xc) * param_2;
      iVar3 = FUN_0044d730(param_1);
      __n_00 = *(int *)(param_1 + 0xc) * (iVar3 - param_2);
      memmove(*(void **)(param_1 + 0x10),(void *)(__n + *(int *)(param_1 + 0x10)),__n_00);
      *(uint *)(param_1 + 8) = iVar3 - param_2;
      memset((void *)(__n_00 + *(int *)(param_1 + 0x10)),0xdd,__n);
    }
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0xe2);
    }
  }
  else {
    FUN_0044d67c(param_1);
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0xd4);
    }
  }
  return;
}
