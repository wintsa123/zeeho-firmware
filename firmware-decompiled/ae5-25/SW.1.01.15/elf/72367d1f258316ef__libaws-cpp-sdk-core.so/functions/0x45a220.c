// 功能：功能未能确认；可见对 aws_mem_calloc、aws_fatal_assert 的调用。
// 名称：FUN_0045a220
// 地址：0x45a220
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0045a220(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,param_2 + 0x88);
  *puVar1 = param_1;
  if (0x7ffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("sizeof_result <= ((0x7fffffff * 2U + 1U) >> (32 - 27))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,100);
  }
  puVar1[0x20] = puVar1[0x20] & 0xf8000000 | param_2 & 0x7ffffff;
  aws_ref_count_init(puVar1 + 1,puVar1,0x45a1c5);
  aws_mutex_init(puVar1 + 4);
  aws_condition_variable_init(puVar1 + 0xc);
  return puVar1;
}
