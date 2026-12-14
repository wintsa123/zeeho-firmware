// 功能：删除自定义数组的第一个元素：数组为空时抛出错误 0x19，否则调用 0x44d358 删除开头一个元素
// 名称：FUN_0044d2a4
// 地址：0x44d2a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044d2a4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = FUN_0044cf08(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0xc4);
  }
  iVar2 = FUN_0044d730(param_1);
  if (iVar2 == 0) {
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0xcb);
    }
    uVar3 = FUN_0044cc3c(0x19);
  }
  else {
    FUN_0044d358(param_1,1);
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,199);
    }
    uVar3 = 0;
  }
  return uVar3;
}
