// 功能：功能未能确认；可见对 access、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_00013240
// 地址：0x13240
// 组件：atrace
// 反编译器：Ghidra 12.2

bool FUN_00013240(undefined4 param_1)

{
  int iVar1;
  char *local_28 [7];

  FUN_0001321c(local_28,&DAT_00026208,param_1);
  iVar1 = access(local_28[0],2);
  std::__cxx11::string::_M_dispose();
  return iVar1 != -1;
}
