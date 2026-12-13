// 功能：功能未能确认；可见对 QString::resize 的调用。
// 名称：FUN_414e7970
// 地址：0x414e7970
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414e7970(QString *param_1,ushort *param_2,undefined4 param_3)

{
  ushort *puVar1;
  int iVar2;
  ushort *local_14;
  undefined4 uStack_10;

  iVar2 = *(int *)(**(int **)param_2 + 4) + 1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_414e775e(param_1,*(int *)(*(int *)param_1 + 4) + iVar2,*(int *)param_1,iVar2,param_1);
  FUN_414e76fe(param_1);
  iVar2 = *(int *)param_1;
  local_14 = (ushort *)(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 2);
  FUN_414dac68(*(undefined4 *)param_2,&local_14);
  puVar1 = local_14 + 1;
  *local_14 = (ushort)**(byte **)(param_2 + 2);
  local_14 = puVar1;
  QString::resize(param_1,(int)puVar1 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) >> 1);
  return param_1;
}
