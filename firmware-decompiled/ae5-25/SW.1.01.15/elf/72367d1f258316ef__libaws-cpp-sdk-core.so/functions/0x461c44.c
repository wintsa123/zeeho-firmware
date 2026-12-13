// 功能：功能未能确认；可见对 aws_mem_acquire 的调用。
// 名称：aws_memory_pool_acquire
// 地址：0x461c44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_memory_pool_acquire(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_004618f8(param_1 + 1);
  if (iVar1 == 0) {
    local_10[0] = aws_mem_acquire(*param_1,param_1[7]);
  }
  else {
    FUN_004616e4(param_1 + 1,local_10);
    FUN_004617f0(param_1 + 1);
  }
  return local_10[0];
}
