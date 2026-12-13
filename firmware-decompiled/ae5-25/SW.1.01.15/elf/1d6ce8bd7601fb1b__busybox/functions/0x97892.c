// 功能：功能未能确认；函数体调用了 FUN_00097610。
// 名称：FUN_00097892
// 地址：0x97892
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097892(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_00097610(8);
  iVar2 = *param_1;
  piVar1[1] = param_2;
  *piVar1 = iVar2;
  *param_1 = (int)piVar1;
  return;
}
