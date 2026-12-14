// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QAbstractConcatenable::appendLatin1To，操作全局量 DAT_41bcfa7c、DAT_41bcfa9c，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5fa68
// 地址：0x41b5fa68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b5fa68(QString *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  QChar *pQVar6;
  QChar *pQVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_38 [8];

  puVar10 = local_38;
  QString::QString(param_1,**(int **)*param_2 + 9,0);
  piVar8 = (int *)*param_2;
  piVar3 = (int *)*piVar8;
  iVar9 = *piVar3;
  pQVar6 = (QChar *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  pQVar7 = pQVar6 + iVar9 * 2;
  QAbstractConcatenable::appendLatin1To((char *)piVar3[1],iVar9,pQVar6);
  iVar9 = piVar8[1];
  puVar4 = &DAT_41bcfa7c;
  do {
    puVar5 = puVar4 + 2;
    uVar1 = puVar4[1];
    *puVar10 = *puVar4;
    puVar10[1] = uVar1;
    puVar10 = puVar10 + 2;
    puVar4 = puVar5;
  } while (puVar5 != &DAT_41bcfa9c);
  pbVar2 = (byte *)(iVar9 + -1);
  pQVar6 = pQVar7;
  do {
    pbVar2 = pbVar2 + 1;
    *(undefined2 *)pQVar6 = *(undefined2 *)((int)local_38 + (*pbVar2 & 0xf) * 2);
    *(undefined2 *)(pQVar6 + 2) = *(undefined2 *)((int)local_38 + (uint)(*pbVar2 >> 4) * 2);
    pQVar6 = pQVar6 + 4;
  } while (pbVar2 != (byte *)(iVar9 + 3));
  *(ushort *)(pQVar7 + 0x10) = (ushort)*(byte *)param_2[1];
  return param_1;
}
