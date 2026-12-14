// 功能：对 aws_array_list 做元素访问/弹出：校验边界并更新长度；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005546c4
// 地址：0x5546c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005546c4(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!list->length || list->data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x156);
  }
  cVar1 = FUN_0055433a(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_00554594(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x157);
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  cVar1 = FUN_0055433a(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_00554594(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x159);
  }
  return uVar2;
}
