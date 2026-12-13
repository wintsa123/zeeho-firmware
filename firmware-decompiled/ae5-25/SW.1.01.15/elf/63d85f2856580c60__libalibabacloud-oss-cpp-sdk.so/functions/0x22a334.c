// 功能：功能未能确认；可见对 isspace 的调用。
// 名称：FUN_0022a334
// 地址：0x22a334
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022a334(undefined4 param_1,byte param_2)

{
  int iVar1;

  iVar1 = isspace((uint)param_2);
  return iVar1 == 0;
}
