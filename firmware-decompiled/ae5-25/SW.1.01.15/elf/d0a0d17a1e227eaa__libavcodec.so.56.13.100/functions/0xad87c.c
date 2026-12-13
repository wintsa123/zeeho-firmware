// 功能：功能未能确认；函数体调用了 FUN_000a9514。
// 名称：FUN_000ad87c
// 地址：0xad87c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ad87c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2 + param_3;
  FUN_000a9514(param_1,param_2,iVar2,param_3,param_3);
  FUN_000a9514(param_1 + 8,param_2 + 8,iVar2 + 8,param_3,param_3);
  iVar1 = param_3 * 8;
  FUN_000a9514(param_1 + iVar1,param_2 + iVar1,iVar2 + iVar1,param_3,param_3);
  FUN_000a9514(param_1 + iVar1 + 8,param_2 + iVar1 + 8,iVar2 + iVar1 + 8,param_3,param_3);
  return;
}
