// 功能：功能未能确认；可见调用方 xmlListRemoveFirst。
// 名称：FUN_00047456
// 地址：0x47456
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00047456(code *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  if (param_1 != (code *)0x0) {
    (*param_1)(param_2);
  }
  (*xmlFree)(param_2);
  return;
}
