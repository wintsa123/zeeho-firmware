// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QAbstractConcatenable::appendLatin1To、memcpy、FUN_41afc3a4，使用字符串 "7QPixmap"，包含循环遍历，读写参数对象字段。
// 名称：FUN_41afc40c
// 地址：0x41afc40c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41afc40c(QString *param_1,undefined4 *param_2)

{
  QChar *pQVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  size_t __n;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  QChar *local_44;
  undefined4 local_40 [9];

  QString::QString(param_1,*(int *)(*(int *)((undefined4 *)**(int **)*param_2)[1] + 4) +
                           **(int **)**(int **)*param_2 + 0x20,0);
  puVar11 = (undefined4 *)*param_2;
  puVar12 = (undefined4 *)*puVar11;
  piVar10 = (int *)*puVar12;
  local_44 = (QChar *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  piVar6 = (int *)*piVar10;
  iVar13 = *piVar6;
  QAbstractConcatenable::appendLatin1To((char *)piVar6[1],iVar13,local_44);
  iVar2 = *(int *)piVar10[1];
  local_44 = local_44 + iVar13 * 2;
  __n = *(int *)(iVar2 + 4) * 2;
  memcpy(local_44,(void *)(iVar2 + *(int *)(iVar2 + 0xc)),__n);
  local_44 = local_44 + __n;
  FUN_41afc3a4(puVar12[1],&local_44);
  pbVar7 = (byte *)puVar11[1];
  puVar11 = local_40;
  pcVar4 = "0";
  do {
    pcVar5 = pcVar4 + 8;
    uVar3 = *(undefined4 *)(pcVar4 + 4);
    *puVar11 = *(undefined4 *)pcVar4;
    puVar11[1] = uVar3;
    puVar11 = puVar11 + 2;
    pcVar4 = pcVar5;
  } while (pcVar5 != "7QPixmap");
  pbVar8 = pbVar7;
  do {
    pQVar1 = local_44 + 4;
    *(undefined2 *)local_44 = *(undefined2 *)((int)local_40 + (*pbVar8 & 0xf) * 2);
    pbVar9 = pbVar8 + 1;
    *(undefined2 *)(local_44 + 2) = *(undefined2 *)((int)local_40 + (uint)(*pbVar8 >> 4) * 2);
    pbVar8 = pbVar9;
    local_44 = pQVar1;
  } while (pbVar9 != pbVar7 + 8);
  FUN_41afc3a4(param_2[1],&local_44);
  return param_1;
}
