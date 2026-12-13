// 功能：功能未能确认；可见对 QString::QString、QAbstractConcatenable::appendLatin1To 的调用。
// 名称：FUN_418b6236
// 地址：0x418b6236
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418b6236(QString *param_1,int *param_2)

{
  int *piVar1;
  QChar *pQVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QChar *__dest;

  QString::QString(param_1,*(int *)(*(int *)((undefined4 *)*param_2)[1] + 4) + **(int **)*param_2 +
                           1,0);
  piVar4 = (int *)*param_2;
  pQVar2 = (QChar *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  piVar1 = (int *)*piVar4;
  iVar5 = *piVar1;
  __dest = pQVar2 + iVar5 * 2;
  QAbstractConcatenable::appendLatin1To((char *)piVar1[1],iVar5,pQVar2);
  iVar5 = *(int *)piVar4[1];
  iVar3 = *(int *)(iVar5 + 4);
  memcpy(__dest,(void *)(iVar5 + *(int *)(iVar5 + 0xc)),iVar3 << 1);
  *(ushort *)(__dest + iVar3 * 2) = (ushort)*(byte *)param_2[1];
  return param_1;
}
