// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_00013090
// 地址：0x13090
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QString * FUN_00013090(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_1c;
  undefined4 uStack_18;

  iVar1 = *(int *)(**(int **)*param_2 + 4) + *(int *)(*(int *)((undefined4 *)*param_2)[1] + 4);
  local_1c = param_2;
  uStack_18 = param_3;
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + iVar1,0,iVar1,param_1);
  puVar2 = (undefined4 *)*param_2;
  local_1c = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_0001303a(*puVar2,&local_1c);
  FUN_0001303a(puVar2[1],&local_1c);
  FUN_0001303a(param_2[1],&local_1c);
  return param_1;
}
