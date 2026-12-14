// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、QAbstractConcatenable::appendLatin1To、memcpy、QString::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414dc86a
// 地址：0x414dc86a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414dc86a(QString *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  QChar *pQVar6;
  size_t __n;
  int iVar7;
  int *piVar8;
  int iVar9;
  QChar *__dest;

  puVar1 = *(uint **)param_1;
  uVar2 = puVar1[1];
  uVar4 = *(int *)(*(int *)((undefined4 *)*param_2)[1] + 4) + **(int **)*param_2 + 1 + uVar2;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= uVar4)) {
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    QString::reallocData(param_1,uVar2 + 1,false);
  }
  puVar1 = *(uint **)param_1;
  if (-1 < *(char *)((int)puVar1 + 0xb)) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData(param_1,puVar1[1] + 1,false);
  }
  iVar3 = *(int *)param_1;
  piVar8 = (int *)*param_2;
  piVar5 = (int *)*piVar8;
  pQVar6 = (QChar *)(*(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 2 + iVar3);
  iVar3 = *piVar5;
  __dest = pQVar6 + iVar3 * 2;
  QAbstractConcatenable::appendLatin1To((char *)piVar5[1],iVar3,pQVar6);
  iVar3 = *(int *)piVar8[1];
  iVar9 = *(int *)(iVar3 + 4);
  __n = iVar9 * 2;
  memcpy(__dest,(void *)(iVar3 + *(int *)(iVar3 + 0xc)),__n);
  iVar7 = *(int *)param_1;
  iVar3 = *(int *)(iVar7 + 0xc);
  *(ushort *)(__dest + iVar9 * 2) = (ushort)*(byte *)param_2[1];
  QString::resize(param_1,(int)(__dest + ((__n + 2) - (iVar7 + iVar3))) >> 1);
  return param_1;
}
