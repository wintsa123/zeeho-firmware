// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_000224c0
// 地址：0x224c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_000224c0(QString *param_1,ushort *param_2,undefined4 param_3)

{
  int iVar1;
  ushort *local_14;
  undefined4 uStack_10;

  iVar1 = *(int *)**(undefined4 **)param_2;
  local_14 = param_2;
  uStack_10 = param_3;
  QString::QString(param_1,*(int *)(*(int *)(*(undefined4 **)param_2)[1] + 4) + iVar1 + 1,0,iVar1,
                   param_1);
  local_14 = (ushort *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_000223ca(*(int *)param_2,&local_14);
  *local_14 = (ushort)**(byte **)(param_2 + 2);
  return param_1;
}
