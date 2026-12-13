// 功能：功能未能确认；函数体调用了 FUN_00024e54、FUN_00008f78。
// 名称：FUN_0002535c
// 地址：0x2535c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002535c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  FUN_00024e54(param_1,param_2,0);
  FUN_00008f78(param_1 - iVar1,0x5a,*(undefined4 *)(param_2 + 8));
  return;
}
