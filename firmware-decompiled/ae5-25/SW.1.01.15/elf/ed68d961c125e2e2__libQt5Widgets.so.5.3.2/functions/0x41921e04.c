// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419224ee、FUN_41922508、FUN_4186dff2、FUN_41920864、FUN_4186e0ca，使用字符串 "//"，并访问全局量 LAB_41921f26，根据条件分支处理。
// 名称：FUN_41921e04
// 地址：0x41921e04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921e04(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  QString *pQVar8;
  uint *puVar9;
  int iVar10;
  undefined1 auStack_34 [4];
  int local_30;
  char *local_2c;

  FUN_419224ee(auStack_34,param_1 + 8);
  iVar3 = -1;
  while (iVar3 = FUN_41922508(param_1 + 0x10,param_2,iVar3), 0 < iVar3) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4 +
                     *(int *)(*(int *)(param_1 + 0x14) + 0xc));
    iVar6 = *param_3;
    iVar2 = *(int *)(iVar10 + 8);
    if (*(int *)(iVar10 + 0xc) - iVar2 == *(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8)) {
      if (iVar10 == iVar6) goto LAB_41921f26;
      pQVar4 = (QString *)(iVar10 + 0x10 + *(int *)(iVar10 + 0xc) * 4);
      pQVar8 = (QString *)(iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4);
      do {
        if ((QString *)(iVar10 + 0x10 + iVar2 * 4) == pQVar4) goto LAB_41921f26;
        pQVar4 = pQVar4 + -4;
        pQVar8 = pQVar8 + -4;
        iVar6 = operator==(pQVar4,pQVar8);
      } while (iVar6 != 0);
    }
    iVar3 = iVar3 + -1;
  }
  local_30 = *param_2;
  FUN_4186dff2();
  puVar9 = *(uint **)(param_1 + 0x10);
  uVar5 = puVar9[2] & 0x7fffffff;
  uVar1 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar1 <= uVar5) goto LAB_41921ea4;
    uVar7 = 8;
  }
  else if (uVar5 < uVar1) {
    uVar7 = 8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar5 < uVar1) {
    uVar5 = uVar1;
  }
  FUN_41920864(param_1 + 0x10,puVar9[1],uVar5,uVar7);
LAB_41921ea4:
  iVar3 = *(int *)(param_1 + 0x10);
  *(int *)(iVar3 + *(int *)(iVar3 + 4) * 4 + *(int *)(iVar3 + 0xc)) = local_30;
  FUN_4186dff2();
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(*(int *)(param_1 + 0x10) + 4) + 1;
  FUN_4186e0ca(&local_30);
  FUN_419227c8(param_1 + 0x14,param_3);
  QWaitCondition::wakeAll();
  if ((*(int *)(*param_3 + 0xc) == *(int *)(*param_3 + 8)) && (*(int *)(*param_2 + 4) != 0)) {
    local_30 = 2;
    local_2c = "//";
    iVar3 = QString::startsWith(param_2,2,"//",1);
    if (iVar3 == 0) {
      QFileSystemWatcher::directories();
      iVar3 = QtPrivate::QStringList_contains(&local_30,param_2,1);
      FUN_41873d40(&local_30);
      if (iVar3 == 0) {
        QFileSystemWatcher::addPath(*(QString **)(param_1 + 0x1c));
      }
    }
  }
LAB_41921f26:
  FUN_41921a88(auStack_34);
  return;
}
