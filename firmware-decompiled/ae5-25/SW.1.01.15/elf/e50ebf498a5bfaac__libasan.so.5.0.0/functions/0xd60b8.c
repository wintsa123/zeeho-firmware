// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_region_is_poisoned，返回处理结果。
// 名称：FUN_000d60b8
// 地址：0xd60b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000d60b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __asan_region_is_poisoned(param_1,4,param_3,param_4,param_4);
  return iVar1 != 0;
}
