// 功能：功能未能确认；可见对 QString::resize 的调用。
// 名称：FUN_000323e0
// 地址：0x323e0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000323e0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *local_14;

  iVar2 = *(int *)(**(int **)(*param_2 + 4) + 4) + 1 + *(int *)param_2[1];
  local_14 = param_2;
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar2,*param_1,iVar2,param_1);
  iVar2 = FUN_0003233a(param_1);
  puVar1 = (undefined4 *)*param_2;
  local_14 = (int *)(iVar2 + *(int *)(*param_1 + 4) * 2 + 2);
  *(ushort *)(iVar2 + *(int *)(*param_1 + 4) * 2) = (ushort)*(byte *)*puVar1;
  FUN_0002a9f0(puVar1[1],&local_14);
  FUN_0002d30e(*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1],&local_14);
  QString::resize((int)param_1);
  return param_1;
}
