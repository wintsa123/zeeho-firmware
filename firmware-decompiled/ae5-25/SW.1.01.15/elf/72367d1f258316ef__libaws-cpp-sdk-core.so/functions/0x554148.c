// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_endpoints_scope_value_new
// 地址：0x554148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_endpoints_scope_value_new(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int local_38;
  int iStack_34;
  int iStack_30;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int *local_14;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0xb2);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x30);
  *piVar1 = local_1c;
  local_14 = piVar1;
  aws_endpoints_owning_cursor_from_cursor(&local_38,local_1c,local_24,uStack_20);
  piVar1[1] = local_38;
  piVar1[2] = iStack_34;
  piVar1[3] = iStack_30;
  return local_14;
}
