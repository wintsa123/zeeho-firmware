// 功能：功能未能确认；可见对 aws_fatal_assert、aws_secure_zero 的调用。
// 名称：FUN_004076b2
// 地址：0x4076b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004076b2(int *param_1)

{
  char cVar1;

  cVar1 = FUN_004071ea(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_004075fc(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x7c);
  }
  if ((*param_1 != 0) && (param_1[4] != 0)) {
    aws_secure_zero(param_1[4],param_1[1]);
    aws_mem_release(*param_1,param_1[4]);
  }
  memset(param_1,0,0x14);
  return;
}
