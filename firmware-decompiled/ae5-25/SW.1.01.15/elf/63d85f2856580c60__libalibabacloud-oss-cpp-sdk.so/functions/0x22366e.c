// 功能：功能未能确认；函数体调用了 FUN_002239c4。
// 名称：FUN_0022366e
// 地址：0x22366e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022366e(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_002239c4(param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_002239c4(param_2);
  return iVar2 != *piVar1;
}
