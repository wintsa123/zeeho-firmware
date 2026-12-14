// 功能：清理 aws_array_list：校验描述符后释放底层缓冲并把描述符清零；入参 param_1，返回无返回值。
// 名称：FUN_0054c700
// 地址：0x54c700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054c700(int param_1)

{
  char cVar1;

  cVar1 = FUN_0054c222(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_0054c4d4(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,299);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    memset(*(void **)(param_1 + 0x10),0xdd,*(size_t *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  cVar1 = FUN_0054c222(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_0054c4d4(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x132);
  }
  return;
}
