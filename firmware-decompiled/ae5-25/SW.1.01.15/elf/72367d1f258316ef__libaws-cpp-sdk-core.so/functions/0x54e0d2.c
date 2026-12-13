// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_endpoints_request_context_new
// 地址：0x54e0d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_endpoints_request_context_new(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x292);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x14);
  *piVar1 = param_1;
  aws_ref_count_init(piVar1 + 1,piVar1,0x54e0a1);
  iVar2 = aws_hash_table_init(piVar1 + 4,param_1,0,aws_hash_byte_cursor_ptr,
                              aws_endpoints_byte_cursor_eq,0,s_scope_value_destroy_cb);
  if (iVar2 != 0) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x3c03), 1 < uVar4)) {
      (**(code **)*piVar3)(piVar3,2,0x3c03,"Failed to init request context values.");
    }
    FUN_0054e0a0(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
