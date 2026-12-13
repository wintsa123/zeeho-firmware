// 功能：功能未能确认；可见对 aws_cache_find 的调用。
// 名称：FUN_0045d8c8
// 地址：0x45d8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0045d8c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;

  local_c = 0;
  aws_cache_find(param_1,param_3,&local_c);
  if (local_c == 0) {
    aws_cache_find(param_2,param_3,&local_c);
  }
  return local_c;
}
