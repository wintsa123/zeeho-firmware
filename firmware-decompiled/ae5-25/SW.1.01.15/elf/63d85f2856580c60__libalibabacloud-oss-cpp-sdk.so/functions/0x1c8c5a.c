// 功能：功能未能确认；函数体调用了 FUN_001c8cd4。
// 名称：FUN_001c8c5a
// 地址：0x1c8c5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c8c5a(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_001c8cd4(param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_001c8cd4(param_2);
  return iVar2 - *piVar1 >> 5;
}
