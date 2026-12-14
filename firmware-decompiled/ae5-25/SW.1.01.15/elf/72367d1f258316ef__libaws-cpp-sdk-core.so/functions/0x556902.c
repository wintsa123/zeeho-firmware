// 功能：获取 aws_array_list 当前长度：先断言长度与数据指针一致性并校验描述符，然后返回 list->length；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00556902
// 地址：0x556902
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00556902(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!list->length || list->data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x156);
  }
  cVar1 = FUN_00556632(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_0055684c(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x157);
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  cVar1 = FUN_00556632(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_0055684c(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x159);
  }
  return uVar2;
}
