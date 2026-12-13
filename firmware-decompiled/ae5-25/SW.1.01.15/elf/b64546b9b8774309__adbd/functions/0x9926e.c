// 功能：功能未能确认；函数体调用了 FUN_000988ae。
// 名称：FUN_0009926e
// 地址：0x9926e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009926e(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_000988ae(*param_2,0xff,param_1);
  *param_2 = *param_2 + iVar1;
  return 1;
}
