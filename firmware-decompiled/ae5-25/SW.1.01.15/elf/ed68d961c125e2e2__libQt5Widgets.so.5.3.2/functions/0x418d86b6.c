// 功能：功能未能确认；函数体调用了 FUN_418dc2da、FUN_418dc6c0。
// 名称：FUN_418d86b6
// 地址：0x418d86b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d86b6(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;

  iVar3 = param_1;
  uStack_14 = param_2;
  piVar1 = (int *)FUN_418dc2da(param_2);
  iVar2 = *piVar1;
  FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff,iVar3);
  FUN_418d865c(iVar2 * 0x34 + param_1 + 0x38,&uStack_14);
  FUN_4189290c(&uStack_14);
  return;
}
