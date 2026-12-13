// 功能：功能未能确认；可见调用方 Aws::Utils::Json::JsonView::IsIntegerType。
// 名称：FUN_00369dc2
// 地址：0x369dc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00369dc2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_00369e1c(param_1,param_2,param_4);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  return bVar1;
}
