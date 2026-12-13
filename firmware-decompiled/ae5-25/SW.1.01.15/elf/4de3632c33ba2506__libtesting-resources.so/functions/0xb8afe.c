// 功能：功能未能确认；函数体调用了 FUN_000b8bdc。
// 名称：FUN_000b8afe
// 地址：0xb8afe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b8afe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_000b8bdc(param_1,param_2,param_3);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  return bVar1;
}
