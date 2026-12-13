// 功能：功能未能确认；函数体调用了 FUN_00008f78。
// 名称：FUN_00024024
// 地址：0x24024
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024024(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  FUN_00008f78(param_1 - iVar1,0xa5,iVar1);
  FUN_00008f78(*param_2 + param_1,0xa5,iVar1);
  return;
}
