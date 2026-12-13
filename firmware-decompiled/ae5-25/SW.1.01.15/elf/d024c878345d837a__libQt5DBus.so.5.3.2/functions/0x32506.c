// 功能：功能未能确认；可见对 QString::resize 的调用。
// 名称：FUN_00032506
// 地址：0x32506
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00032506(int *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *local_14;

  iVar2 = *(int *)(**(int **)(*(int *)param_2 + 4) + 4) + 2;
  local_14 = param_2;
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar2,*param_1,iVar2,param_1);
  iVar2 = FUN_0003233a(param_1);
  puVar1 = *(undefined4 **)param_2;
  local_14 = (ushort *)(iVar2 + *(int *)(*param_1 + 4) * 2 + 2);
  *(ushort *)(iVar2 + *(int *)(*param_1 + 4) * 2) = (ushort)*(byte *)*puVar1;
  FUN_0002a9f0(puVar1[1],&local_14);
  *local_14 = (ushort)**(byte **)(param_2 + 2);
  local_14 = local_14 + 1;
  QString::resize((int)param_1);
  return param_1;
}
