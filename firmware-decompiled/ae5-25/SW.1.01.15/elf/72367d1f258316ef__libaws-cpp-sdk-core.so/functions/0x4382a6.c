// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_004382a6
// 地址：0x4382a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004382a6(int param_1)

{
  int iVar1;

  FUN_00434154(param_1);
  iVar1 = *(int *)(param_1 + 0x2b0);
  FUN_00434194(param_1);
  return iVar1 == 0;
}
