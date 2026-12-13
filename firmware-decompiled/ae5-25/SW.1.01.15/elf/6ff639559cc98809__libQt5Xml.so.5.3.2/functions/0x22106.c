// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_00022106
// 地址：0x22106
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00022106(QString *param_1,ushort *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *local_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(*(int *)**(undefined4 **)param_2 + 4) + 1;
  local_1c = param_2;
  uStack_18 = param_3;
  QString::QString(param_1,*(int *)(**(int **)(param_2 + 2) + 4) + iVar2,0,iVar2,param_1);
  puVar3 = *(undefined4 **)param_2;
  local_1c = (ushort *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_00021b96(*puVar3,&local_1c);
  uVar1 = *(undefined4 *)(param_2 + 2);
  *local_1c = (ushort)*(byte *)puVar3[1];
  local_1c = local_1c + 1;
  FUN_00021b96(uVar1,&local_1c);
  return param_1;
}
