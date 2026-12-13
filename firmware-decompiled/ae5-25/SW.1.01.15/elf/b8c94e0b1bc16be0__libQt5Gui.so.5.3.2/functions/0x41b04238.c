// 功能：功能未能确认；可见对 QString::QString、QAbstractConcatenable::appendLatin1To 的调用。
// 名称：FUN_41b04238
// 地址：0x41b04238
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b04238(QString *param_1,QChar *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  QChar *local_24;

  local_24 = param_2;
  QString::QString(param_1,**(int **)**(undefined4 **)**(undefined4 **)param_2 + 0x38,0,
                   *(int **)**(undefined4 **)**(undefined4 **)param_2,param_1);
  puVar3 = *(undefined4 **)param_2;
  puVar4 = (undefined4 *)*puVar3;
  puVar5 = (undefined4 *)*puVar4;
  local_24 = (QChar *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  piVar6 = (int *)*puVar5;
  piVar1 = (int *)*piVar6;
  iVar2 = *piVar1;
  QAbstractConcatenable::appendLatin1To((char *)piVar1[1],iVar2,local_24);
  local_24 = local_24 + iVar2 * 2;
  FUN_41b041d0(piVar6[1],&local_24);
  FUN_41b04168(puVar5[1],&local_24);
  FUN_41b041d0(puVar4[1],&local_24);
  FUN_41b04168(puVar3[1],&local_24);
  FUN_41b04168(*(undefined4 *)(param_2 + 4),&local_24);
  return param_1;
}
