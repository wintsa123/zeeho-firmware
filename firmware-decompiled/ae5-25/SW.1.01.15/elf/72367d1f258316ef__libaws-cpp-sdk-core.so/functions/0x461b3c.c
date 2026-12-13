// 功能：功能未能确认；可见对 aws_mem_calloc、aws_mem_acquire 的调用。
// 名称：aws_memory_pool_init
// 地址：0x461b3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_memory_pool_init(undefined4 *param_1,undefined4 param_2,ushort param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_10;
  ushort local_a;

  *param_1 = param_2;
  *(ushort *)(param_1 + 6) = param_3;
  param_1[7] = param_4;
  uVar1 = aws_mem_calloc(param_2,param_3,4);
  param_1[8] = uVar1;
  if (param_1[8] == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0046138c(param_1 + 1,param_1[8],param_3,4);
    for (local_a = 0; local_a < param_3; local_a = local_a + 1) {
      local_10 = aws_mem_acquire(param_2,param_4);
      if (local_10 == 0) {
        aws_memory_pool_clean_up(param_1);
        return 0xffffffff;
      }
      FUN_004615e8(param_1 + 1,&local_10);
    }
    uVar1 = 0;
  }
  return uVar1;
}
