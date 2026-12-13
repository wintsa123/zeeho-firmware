// 功能：功能未能确认；可见对 aws_lookup_table_to_lower_get、aws_byte_cursor_compare_lookup 的调用。
// 名称：s_canonical_header_comparator
// 地址：0x40d838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s_canonical_header_comparator(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = aws_lookup_table_to_lower_get();
  iVar2 = aws_byte_cursor_compare_lookup(param_1,param_2,uVar1);
  if (iVar2 == 0) {
    if (*(uint *)(param_1 + 0x10) < *(uint *)(param_2 + 0x10)) {
      iVar2 = -1;
    }
    else {
      if (*(uint *)(param_1 + 0x10) <= *(uint *)(param_2 + 0x10)) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("left_header->original_index > right_header->original_index",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                         ,0x2b4);
      }
      iVar2 = 1;
    }
  }
  return iVar2;
}
