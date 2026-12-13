// 功能：功能未能确认；可见对 aws_fatal_assert、aws_endpoints_scope_value_new 的调用。
// 名称：aws_endpoints_request_context_add_boolean
// 地址：0x54e2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_endpoints_request_context_add_boolean
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x2d6);
  }
  iVar1 = aws_endpoints_scope_value_new(param_1,param_3,param_4);
  *(undefined4 *)(iVar1 + 0x10) = 3;
  *(undefined1 *)(iVar1 + 0x18) = param_5;
  iVar2 = aws_hash_table_put(param_2 + 0x10,iVar1 + 4,iVar1,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    aws_endpoints_scope_value_destroy(iVar1);
    uVar3 = FUN_0054c208(0x3c05);
  }
  return uVar3;
}
