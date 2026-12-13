// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_00029e32
// 地址：0x29e32
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00029e32(QString *param_1,ushort *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort *local_14;

  local_14 = param_2;
  QString::QString(param_1,*(int *)(**(int **)(*(int *)param_2 + 4) + 4) + 2,0,
                   **(int **)(*(int *)param_2 + 4),param_1);
  iVar2 = *(int *)param_1;
  uVar1 = (*(undefined4 **)param_2)[1];
  local_14 = (ushort *)(iVar2 + *(int *)(iVar2 + 0xc) + 2);
  *(ushort *)(iVar2 + *(int *)(iVar2 + 0xc)) = (ushort)*(byte *)**(undefined4 **)param_2;
  FUN_00021b96(uVar1,&local_14);
  *local_14 = (ushort)**(byte **)(param_2 + 2);
  return param_1;
}
