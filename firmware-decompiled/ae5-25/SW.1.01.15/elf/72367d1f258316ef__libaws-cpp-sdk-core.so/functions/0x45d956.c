// 功能：功能未能确认；可见对 aws_lru_cache_use_lru_element 的调用。
// 名称：FUN_0045d956
// 地址：0x45d956
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0045d956(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = aws_lru_cache_use_lru_element(param_1);
  if (iVar1 == 0) {
    aws_lru_cache_use_lru_element(param_2);
  }
  return iVar1;
}
